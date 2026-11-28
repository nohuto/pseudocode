/*
 * XREFs of ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012D7A0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016F350 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005F908 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005F908.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063C20 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180087BD4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180092B98 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180092B98.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016EB2C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString(__int64 a1)
{
  __int64 v2; // rax
  char v3; // bl
  int BuildString; // eax
  void *v6; // rax
  __int64 v7; // rax
  char *Src[2]; // [rsp+30h] [rbp-69h] BYREF
  __m128i si128; // [rsp+40h] [rbp-59h]
  __int128 v10; // [rsp+50h] [rbp-49h] BYREF
  __int128 v11; // [rsp+60h] [rbp-39h]
  char *v12[4]; // [rsp+70h] [rbp-29h] BYREF
  char *v13[4]; // [rsp+90h] [rbp-9h] BYREF
  char *v14[4]; // [rsp+B0h] [rbp+17h] BYREF

  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, char **))(**((_QWORD **)*(&xmmword_180392D50 + 1) + 10) + 8LL))(
           *((_QWORD *)*(&xmmword_180392D50 + 1) + 10),
           Src);
    v3 = 2;
  }
  else
  {
    v2 = std::wstring::wstring((__int64)v12, (__int64)&qword_180390BA0);
    v3 = 1;
  }
  v10 = *(_OWORD *)v2;
  v11 = *(_OWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_WORD *)v2 = 0;
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::_Tidy_deallocate(Src);
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v12);
  if ( !(_QWORD)v11 )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(&v10);
    if ( BuildString < 0 )
    {
      v6 = std::to_wstring(v14, (unsigned int)BuildString);
      v7 = std::operator+<wchar_t>((__int64)v13, (__int64)L"OsVer.Missing.", v6);
      std::wstring::operator=((__int64)&v10, v7);
      std::wstring::_Tidy_deallocate(v13);
      std::wstring::_Tidy_deallocate(v14);
    }
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::reserve(Src, v11 + 19);
  std::wstring::append(Src, L"UTC-Windows-C++-no-");
  std::wstring::append(Src, &v10);
  std::operator+<wchar_t>(a1, Src, L"-no");
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate((char **)&v10);
  return a1;
}
