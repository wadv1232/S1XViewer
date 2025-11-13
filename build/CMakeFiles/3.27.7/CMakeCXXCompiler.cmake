set(CMAKE_CXX_COMPILER "/nix/store/zd2viirgdm4ffgipgpslmysmlzs6fscb-gcc-wrapper-12.3.0/bin/g++")
set(CMAKE_CXX_COMPILER_ARG1 "")
set(CMAKE_CXX_COMPILER_ID "GNU")
set(CMAKE_CXX_COMPILER_VERSION "12.3.0")
set(CMAKE_CXX_COMPILER_VERSION_INTERNAL "")
set(CMAKE_CXX_COMPILER_WRAPPER "")
set(CMAKE_CXX_STANDARD_COMPUTED_DEFAULT "17")
set(CMAKE_CXX_EXTENSIONS_COMPUTED_DEFAULT "ON")
set(CMAKE_CXX_COMPILE_FEATURES "cxx_std_98;cxx_template_template_parameters;cxx_std_11;cxx_alias_templates;cxx_alignas;cxx_alignof;cxx_attributes;cxx_auto_type;cxx_constexpr;cxx_decltype;cxx_decltype_incomplete_return_types;cxx_default_function_template_args;cxx_defaulted_functions;cxx_defaulted_move_initializers;cxx_delegating_constructors;cxx_deleted_functions;cxx_enum_forward_declarations;cxx_explicit_conversions;cxx_extended_friend_declarations;cxx_extern_templates;cxx_final;cxx_func_identifier;cxx_generalized_initializers;cxx_inheriting_constructors;cxx_inline_namespaces;cxx_lambdas;cxx_local_type_template_args;cxx_long_long_type;cxx_noexcept;cxx_nonstatic_member_init;cxx_nullptr;cxx_override;cxx_range_for;cxx_raw_string_literals;cxx_reference_qualified_functions;cxx_right_angle_brackets;cxx_rvalue_references;cxx_sizeof_member;cxx_static_assert;cxx_strong_enums;cxx_thread_local;cxx_trailing_return_types;cxx_unicode_literals;cxx_uniform_initialization;cxx_unrestricted_unions;cxx_user_literals;cxx_variadic_macros;cxx_variadic_templates;cxx_std_14;cxx_aggregate_default_initializers;cxx_attribute_deprecated;cxx_binary_literals;cxx_contextual_conversions;cxx_decltype_auto;cxx_digit_separators;cxx_generic_lambdas;cxx_lambda_init_captures;cxx_relaxed_constexpr;cxx_return_type_deduction;cxx_variable_templates;cxx_std_17;cxx_std_20;cxx_std_23")
set(CMAKE_CXX98_COMPILE_FEATURES "cxx_std_98;cxx_template_template_parameters")
set(CMAKE_CXX11_COMPILE_FEATURES "cxx_std_11;cxx_alias_templates;cxx_alignas;cxx_alignof;cxx_attributes;cxx_auto_type;cxx_constexpr;cxx_decltype;cxx_decltype_incomplete_return_types;cxx_default_function_template_args;cxx_defaulted_functions;cxx_defaulted_move_initializers;cxx_delegating_constructors;cxx_deleted_functions;cxx_enum_forward_declarations;cxx_explicit_conversions;cxx_extended_friend_declarations;cxx_extern_templates;cxx_final;cxx_func_identifier;cxx_generalized_initializers;cxx_inheriting_constructors;cxx_inline_namespaces;cxx_lambdas;cxx_local_type_template_args;cxx_long_long_type;cxx_noexcept;cxx_nonstatic_member_init;cxx_nullptr;cxx_override;cxx_range_for;cxx_raw_string_literals;cxx_reference_qualified_functions;cxx_right_angle_brackets;cxx_rvalue_references;cxx_sizeof_member;cxx_static_assert;cxx_strong_enums;cxx_thread_local;cxx_trailing_return_types;cxx_unicode_literals;cxx_uniform_initialization;cxx_unrestricted_unions;cxx_user_literals;cxx_variadic_macros;cxx_variadic_templates")
set(CMAKE_CXX14_COMPILE_FEATURES "cxx_std_14;cxx_aggregate_default_initializers;cxx_attribute_deprecated;cxx_binary_literals;cxx_contextual_conversions;cxx_decltype_auto;cxx_digit_separators;cxx_generic_lambdas;cxx_lambda_init_captures;cxx_relaxed_constexpr;cxx_return_type_deduction;cxx_variable_templates")
set(CMAKE_CXX17_COMPILE_FEATURES "cxx_std_17")
set(CMAKE_CXX20_COMPILE_FEATURES "cxx_std_20")
set(CMAKE_CXX23_COMPILE_FEATURES "cxx_std_23")

set(CMAKE_CXX_PLATFORM_ID "Linux")
set(CMAKE_CXX_SIMULATE_ID "")
set(CMAKE_CXX_COMPILER_FRONTEND_VARIANT "GNU")
set(CMAKE_CXX_SIMULATE_VERSION "")




set(CMAKE_AR "/nix/store/zd2viirgdm4ffgipgpslmysmlzs6fscb-gcc-wrapper-12.3.0/bin/ar")
set(CMAKE_CXX_COMPILER_AR "/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/bin/gcc-ar")
set(CMAKE_RANLIB "/nix/store/zd2viirgdm4ffgipgpslmysmlzs6fscb-gcc-wrapper-12.3.0/bin/ranlib")
set(CMAKE_CXX_COMPILER_RANLIB "/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/bin/gcc-ranlib")
set(CMAKE_LINKER "/nix/store/zd2viirgdm4ffgipgpslmysmlzs6fscb-gcc-wrapper-12.3.0/bin/ld")
set(CMAKE_MT "")
set(CMAKE_TAPI "CMAKE_TAPI-NOTFOUND")
set(CMAKE_COMPILER_IS_GNUCXX 1)
set(CMAKE_CXX_COMPILER_LOADED 1)
set(CMAKE_CXX_COMPILER_WORKS TRUE)
set(CMAKE_CXX_ABI_COMPILED TRUE)

set(CMAKE_CXX_COMPILER_ENV_VAR "CXX")

set(CMAKE_CXX_COMPILER_ID_RUN 1)
set(CMAKE_CXX_SOURCE_FILE_EXTENSIONS C;M;c++;cc;cpp;cxx;m;mm;mpp;CPP;ixx;cppm;ccm;cxxm;c++m)
set(CMAKE_CXX_IGNORE_EXTENSIONS inl;h;hpp;HPP;H;o;O;obj;OBJ;def;DEF;rc;RC)

foreach (lang C OBJC OBJCXX)
  if (CMAKE_${lang}_COMPILER_ID_RUN)
    foreach(extension IN LISTS CMAKE_${lang}_SOURCE_FILE_EXTENSIONS)
      list(REMOVE_ITEM CMAKE_CXX_SOURCE_FILE_EXTENSIONS ${extension})
    endforeach()
  endif()
endforeach()

set(CMAKE_CXX_LINKER_PREFERENCE 30)
set(CMAKE_CXX_LINKER_PREFERENCE_PROPAGATES 1)
set(CMAKE_CXX_LINKER_DEPFILE_SUPPORTED TRUE)

# Save compiler ABI information.
set(CMAKE_CXX_SIZEOF_DATA_PTR "8")
set(CMAKE_CXX_COMPILER_ABI "ELF")
set(CMAKE_CXX_BYTE_ORDER "LITTLE_ENDIAN")
set(CMAKE_CXX_LIBRARY_ARCHITECTURE "")

if(CMAKE_CXX_SIZEOF_DATA_PTR)
  set(CMAKE_SIZEOF_VOID_P "${CMAKE_CXX_SIZEOF_DATA_PTR}")
endif()

if(CMAKE_CXX_COMPILER_ABI)
  set(CMAKE_INTERNAL_PLATFORM_ABI "${CMAKE_CXX_COMPILER_ABI}")
endif()

if(CMAKE_CXX_LIBRARY_ARCHITECTURE)
  set(CMAKE_LIBRARY_ARCHITECTURE "")
endif()

set(CMAKE_CXX_CL_SHOWINCLUDES_PREFIX "")
if(CMAKE_CXX_CL_SHOWINCLUDES_PREFIX)
  set(CMAKE_CL_SHOWINCLUDES_PREFIX "${CMAKE_CXX_CL_SHOWINCLUDES_PREFIX}")
endif()





set(CMAKE_CXX_IMPLICIT_INCLUDE_DIRECTORIES "/nix/store/vivljln9hk7x4vxdjyng1qpzc5m3vscs-qtbase-5.15.12-dev/include;/nix/store/78wab8c7aba3z89i79lbk95cdkd482dm-libxml2-2.11.8-dev/include;/nix/store/00fpmiaf92hmf8b5vikypryyvq7mwv03-zlib-1.3-dev/include;/nix/store/lf0i5fqn2rhds2zbc7gcywcdsczk58k9-libxslt-1.1.38-dev/include;/nix/store/r6f53qny0by3kssk69rwqvgk7p3a4x13-openssl-3.0.14-dev/include;/nix/store/4scr43iznzdr7z028fw914879cwzyd91-sqlite-3.43.2-dev/include;/nix/store/b7ji9sm1mfvb2fdz2aymvwb158lqjnm8-harfbuzz-7.3.0-dev/include;/nix/store/jqlb6z99xglfszm0mdlrq20kllrv7cld-graphite2-1.3.14-dev/include;/nix/store/z6x465rhdf66wnilb0i22sy2b2ax9vqa-icu4c-73.2-dev/include;/nix/store/paldfvgq74c1c5ab7jrja34mynmckwsl-libjpeg-turbo-2.1.5.1-dev/include;/nix/store/1aknvp9wpksv9dify8q6awsivqgb23kp-libpng-apng-1.6.40-dev/include;/nix/store/asdh23qq1g0iriyxdq9w2nqzgaw95635-pcre2-10.42-dev/include;/nix/store/n8wjb02sjrn1adhjz58slaj6y2wzgkax-dbus-1.14.10-dev/include;/nix/store/9p1an2shhma66p7065d220ikh7k1dpz9-expat-2.5.0-dev/include;/nix/store/b8vfkcfpsbbd5iz64ipjmk5k75nf67x5-glib-2.78.6-dev/include;/nix/store/p9afjrw693j0z7yq038lrhi1wy9m5dml-libffi-3.4.4-dev/include;/nix/store/36xhwriscn4lidw621ndbcn7kb5ra6s2-gettext-0.21.1/include;/nix/store/fy9im6nkpa9vv8pb7740yysij4m6094v-glibc-iconv-2.38/include;/nix/store/ixkfqfc3dn79bc481hwgrbn1x5m5s5bc-systemd-minimal-libs-254.10-dev/include;/nix/store/1syfdnj2m8gnb6pk3bpw1as75rvmj3ah-fontconfig-2.14.2-dev/include;/nix/store/rivsrksxqm3pvlisibqvwmrsx7i87fmh-freetype-2.13.2-dev/include;/nix/store/rbpf7bi4dilfw56whcrb48sz8nrgssxp-bzip2-1.0.8-dev/include;/nix/store/5w1v47bw2qgn719y4fpxkqgfxajciwna-brotli-1.1.0-dev/include;/nix/store/s4s3539zqgcqnaqn64yxc2z4xmzqd7db-libdrm-2.4.118-dev/include;/nix/store/jgi31dfd78h8ycmj7wnkchciymx6bpx6-libX11-1.8.7-dev/include;/nix/store/qq7npqfsvzkj81jm24wrlvs8s6hxx6fa-xorgproto-2023.2/include;/nix/store/264gmk3il4kbqwsl796bgm5r2d1f7mdp-libxcb-1.16-dev/include;/nix/store/fgki3vyh4nsa9l61b7axlda2ldgjgfff-libXcomposite-0.4.6-dev/include;/nix/store/w061rbprcxbd3hxrm3g64g668blc78q7-libXfixes-6.0.1-dev/include;/nix/store/q92h46iqln8857b6490gda3qcqfq8wn9-libXext-1.3.5-dev/include;/nix/store/rils5ajvvm57z2rjdmi2b4n3l9zm2lj2-libXau-1.0.11-dev/include;/nix/store/fpjg7zbngb7swv41n2hwilz0bm40li32-libXi-1.8.1-dev/include;/nix/store/hnpz4kfarjsxhqbnl21w6k6j6ilp9k4m-libXrender-0.9.11-dev/include;/nix/store/f5s6r1s1mqp3v8bbwdh0sxr4x9pbwk9x-libxkbcommon-1.5.0-dev/include;/nix/store/igg244pani5wi5fr2440wzhv13mr4lmy-xcb-util-0.4.1-dev/include;/nix/store/4zpy473vh7iz9hnwb8l3yvwnxwz12b3y-xcb-util-image-0.4.1-dev/include;/nix/store/y098xnaayvz0bj5wr6bgj4xriwx8mrby-xcb-util-keysyms-0.4.1-dev/include;/nix/store/9j0wxiy34zcigq2zg7cf0an1s29x8r2w-xcb-util-renderutil-0.3.10-dev/include;/nix/store/zngn6x8dmwz1wx7m21zd70yfcmn9sjnz-xcb-util-wm-0.4.2-dev/include;/nix/store/bxi0spv640l06q5ky208b2khxczq4cpl-libGL-1.7.0-dev/include;/nix/store/jpwj9pxc2vxwab4gpjf4id0j2p24bc15-qtsvg-5.15.12-dev/include;/nix/store/n8im0i1pxlx2mhvfl95i0qmwnw3741c2-qtcharts-5.15.12-dev/include;/nix/store/9kng9w9zl5pi5hg6sqjb6wamnc4kxm9f-qtdeclarative-5.15.12-dev/include;/nix/store/lf6zgh087l9314k3sqr8cw579kbp8sns-hdf5-1.14.3-dev/include;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/include/c++/12.3.0;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/include/c++/12.3.0/x86_64-unknown-linux-gnu;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/include/c++/12.3.0/backward;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/lib/gcc/x86_64-unknown-linux-gnu/12.3.0/include;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/include;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/lib/gcc/x86_64-unknown-linux-gnu/12.3.0/include-fixed;/nix/store/jmmjgq4v8anmnz6hfzd447jb77vi6xii-glibc-2.38-77-dev/include;/usr/include")
set(CMAKE_CXX_IMPLICIT_LINK_LIBRARIES "stdc++;m;gcc_s;gcc;c;gcc_s;gcc")
set(CMAKE_CXX_IMPLICIT_LINK_DIRECTORIES "/usr/lib;/usr/lib32;/nix/store/0zv8lswa9k122sixl00zjb1g1r49bs0i-zlib-1.3/lib;/nix/store/y2sbibyk92mwg43j80as1wbwhjwbq3dx-libxml2-2.11.8/lib;/nix/store/zh53vwq62kbszv2gjidn1q4cn683mbxl-libxslt-1.1.38/lib;/nix/store/3dxy700bd43x9zh8n2klpygrj37yy67q-openssl-3.0.14/lib;/nix/store/adg9f2bkvq6pja884rdpzlm6dv9xkhsk-sqlite-3.43.2/lib;/nix/store/90mvbbqs33rk8xz9rn2djalq88jpz2i9-graphite2-1.3.14/lib;/nix/store/hd2swp8wxgxsx8z3nqa2nn8mipxilzgk-harfbuzz-7.3.0/lib;/nix/store/la4341x3zm67zkf50smm9iz4ya5mr8h3-icu4c-73.2/lib;/nix/store/mjbbsv5rg6pcbxm3rsla3cx889q2cphl-libjpeg-turbo-2.1.5.1/lib;/nix/store/pxgmn2b3yi8swwpc1vm1hf19p8i1dmd5-libpng-apng-1.6.40/lib;/nix/store/0dz3nf718zd3z31amq1yjcjkhz5fcfql-pcre2-10.42/lib;/nix/store/mqrdn3i249gvrsnlg1cvi5m0rwxpry8c-expat-2.5.0/lib;/nix/store/gd6n023qligw5b8xgwpzyk63s4jg4gcq-dbus-1.14.10-lib/lib;/nix/store/jrwxm3kfkni4ifmkvf8r35j333zs0s4k-libffi-3.4.4/lib;/nix/store/36xhwriscn4lidw621ndbcn7kb5ra6s2-gettext-0.21.1/lib;/nix/store/6j56a7k1dva3n9paj85z08i08x0cbzy4-glib-2.78.6/lib;/nix/store/8nzyw26dl1bk0qa4qv6jbs7z0x1zba7n-systemd-minimal-libs-254.10/lib;/nix/store/i388claq28y6pdrwbdz2n04ygzlzw1ag-bzip2-1.0.8/lib;/nix/store/7c6ny0yai6wbr0yxvlcsxk2as63y243w-brotli-1.1.0-lib/lib;/nix/store/hrx8ffa5lcq5vlk66j0np8vpssqb9asc-freetype-2.13.2/lib;/nix/store/kmdpslinjd0aj3xa3jg55yix9127x3j0-fontconfig-2.14.2-lib/lib;/nix/store/j84bjzqlz55alxrjbwra32jz3zmxf1yb-libdrm-2.4.118/lib;/nix/store/kxrgwfll625jlj045chyvkn820wkd5z8-libxcb-1.16/lib;/nix/store/fqg16hbnj5f8z8y4knsqb5g7ar9z5mqd-libX11-1.8.7/lib;/nix/store/gji6zp0f2qampj7zh7akhcl60dgj6z95-libXfixes-6.0.1/lib;/nix/store/2xg8pw1da4dy34py38ahdxp59a5xjvxk-libXcomposite-0.4.6/lib;/nix/store/0qrj6f9dcpqywf6aj29sj3vas618k9yb-libXau-1.0.11/lib;/nix/store/f7hhfpx3x9ksd926m31d9514xb0clpp4-libXext-1.3.5/lib;/nix/store/68wclazg6vj6jqq03sqhdn4x7ji082cr-libXi-1.8.1/lib;/nix/store/d9m257aliifsikdi2m2nygpfw57v1axw-libXrender-0.9.11/lib;/nix/store/i5f7b2dhc98iahr7lnig4lhws1npzm3f-libxkbcommon-1.5.0/lib;/nix/store/4y0kxkjvympymlk9p6crrrsb2brsn4yj-xcb-util-0.4.1/lib;/nix/store/sknyyvds75hnzmxbzwx1skjh0brcrrfr-xcb-util-image-0.4.1/lib;/nix/store/8al8p3ak127fqi4vizr22xf9zq7q5m45-xcb-util-keysyms-0.4.1/lib;/nix/store/10h3h69z2sgjn0fzhnpil10gnldkhsxc-xcb-util-renderutil-0.3.10/lib;/nix/store/ya5s0720c4g818mh0f234vx50ga2c5mf-xcb-util-wm-0.4.2/lib;/nix/store/kac6g1gb4xi0zb3gilb38kajjajfd8zw-libGL-1.7.0/lib;/nix/store/zid7z59cwxc34mdqsvw7sghqkdyx8rj5-libglvnd-1.7.0/lib;/nix/store/mxzy0raba8g4843bhvk2i5ypznm71i4k-qtbase-5.15.12/lib;/nix/store/33rl21382br5iqqh2zs4hnc35zq923a1-qtsvg-5.15.12/lib;/nix/store/hff3vwi6xph95r9yrl27xbpc7h0n3d1i-qtdeclarative-5.15.12/lib;/nix/store/al47lp2cwwsl0c6y6mz5pmw8hjfxbpi6-qtcharts-5.15.12/lib;/nix/store/gmjsgpq05g4bsrd8db7bfbzyq10jslx6-hdf5-1.14.3/lib;/nix/store/qdcbgcj27x2kpxj2sf9yfvva7qsgg64g-glibc-2.38-77/lib;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/lib/gcc/x86_64-unknown-linux-gnu/12.3.0;/nix/store/g7mbqlvnfrz032bl5aryaifdk7m45xwr-gcc-12.3.0-lib/lib;/nix/store/zd2viirgdm4ffgipgpslmysmlzs6fscb-gcc-wrapper-12.3.0/bin;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/lib64;/nix/store/dfqlrp0zgq8k21qajn7z6d0yjn9ab9af-gcc-12.3.0/lib")
set(CMAKE_CXX_IMPLICIT_LINK_FRAMEWORK_DIRECTORIES "")
