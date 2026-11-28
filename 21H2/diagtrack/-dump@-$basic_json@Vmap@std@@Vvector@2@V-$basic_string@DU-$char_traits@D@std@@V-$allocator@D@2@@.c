/*
 * XREFs of ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x180082070
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18007BF30 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800E0F78 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18018FE70 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1801DD0F0 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x180048D88 (--1locale@std@@QEAA@XZ.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180082308 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180082418 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800825D0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800825D0.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     atexit @ 0x180149040 (atexit.c)
 *     _Init_thread_footer @ 0x18014CCD8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18014CD40 (_Init_thread_header.c)
 *     std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_ @ 0x180186EC0 (std--locale--locale_nlohmann--_anonymous_namespace_--DecimalSeparator_.c)
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x180188694 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
        int a1,
        __int64 a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  __int64 v6; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  _BYTE v8[8]; // [rsp+38h] [rbp-C8h] BYREF
  struct std::locale::_Locimp *v9; // [rsp+40h] [rbp-C0h]
  int v10; // [rsp+4Ch] [rbp-B4h]
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  void **v13; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[96]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-30h]
  int v16; // [rsp+D8h] [rbp-28h]
  _BYTE v17[104]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v18; // [rsp+178h] [rbp+78h]

  v11[0] = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::istream'};
  *(_QWORD *)v12 = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::ostream'};
  std::ios::ios(v17);
  std::iostream::basic_iostream<char>(v11, &v13, 0LL);
  *(_QWORD *)((char *)v11 + *(int *)(v11[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v10 + *(int *)(v11[0] + 4LL)) = *(_DWORD *)(v11[0] + 4LL) - 152;
  std::streambuf::streambuf(&v13);
  v13 = &std::stringbuf::`vftable';
  v15 = 0LL;
  v16 = 0;
  if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA == -1 )
    {
      v18 = operator new(0x30uLL);
      std::numpunct<char>::numpunct<char>(v18);
      *v18 = &off_1802E0928;
      v9 = std::locale::_Init(1);
      std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_(v6, v8, v18);
      std::locale::~locale((std::locale *)v8);
      atexit(`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::`dynamic atexit destructor for 'loc'');
      Init_thread_footer(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    }
  }
  std::ios::imbue(
    (char *)v11 + *(int *)(v11[0] + 4LL),
    v8,
    &`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::loc);
  if ( v9 )
  {
    v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v4 )
      (**v4)(v4, 1LL);
  }
  std::ios_base::precision((std::ios_base *)((char *)v11 + *(int *)(v11[0] + 4LL)), 15LL);
  LODWORD(Size) = 0;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
    a1,
    (int)v12,
    0,
    0,
    Size);
  std::stringbuf::str(&v13, a2);
  *(_QWORD *)((char *)v11 + *(int *)(v11[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v10 + *(int *)(v11[0] + 4LL)) = *(_DWORD *)(v11[0] + 4LL) - 152;
  std::stringbuf::~stringbuf(&v13);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v14);
  std::ios::~ios<char,std::char_traits<char>>(v17);
  return a2;
}
