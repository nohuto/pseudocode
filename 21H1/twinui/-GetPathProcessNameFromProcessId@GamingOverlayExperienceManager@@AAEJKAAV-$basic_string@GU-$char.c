/*
 * XREFs of ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1026FC10
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(DWORD dwProcessId, _DWORD *a2)
{
  HANDLE v2; // esi
  int LastError; // eax
  int v5; // esi
  wchar_t *v6; // eax
  WCHAR *v7; // edi
  int v8; // eax
  size_t v9; // [esp-4h] [ebp-874h]
  void *v10; // [esp+0h] [ebp-870h]
  unsigned int v11; // [esp+4h] [ebp-86Ch]
  const char *v12; // [esp+8h] [ebp-868h]
  HANDLE v13; // [esp+1Ch] [ebp-854h] BYREF
  BOOL (__stdcall *v14)(HANDLE); // [esp+20h] [ebp-850h] BYREF
  HANDLE v15; // [esp+24h] [ebp-84Ch] BYREF
  HANDLE v16; // [esp+28h] [ebp-848h]
  DWORD dwSize; // [esp+2Ch] [ebp-844h] BYREF
  BOOL (__stdcall *v18)(HANDLE); // [esp+30h] [ebp-840h] BYREF
  WCHAR ExeName[1052]; // [esp+34h] [ebp-83Ch] BYREF
  int v20; // [esp+86Ch] [ebp-4h]
  int retaddr; // [esp+874h] [ebp+4h]

  LODWORD(v9) = 2080;
  memset(ExeName, 0, v9);
  dwSize = 1040;
  v20 = 0;
  v2 = OpenProcess(0x1000u, 0, dwProcessId);
  v16 = v2;
  if ( !v2 )
    return wil::details::GetLastErrorFailHr();
  if ( QueryFullProcessImageNameW(v2, 0, ExeName, &dwSize) )
  {
    v6 = _wcsrchr((const wchar_t *)ExeName, 0x5Cu);
    if ( v6 )
      v7 = (WCHAR *)(v6 + 1);
    else
      v7 = ExeName;
    LOBYTE(v20) = 1;
    v8 = std::char_traits<unsigned short>::length(v7);
    std::wstring::assign(a2, (int)a2, v7, v8);
    v20 = -1;
    if ( v2 != (HANDLE)-1 )
    {
      v13 = v2;
      v18 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v13);
    }
    return 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  v10,
                  v11,
                  v12);
    v20 = -1;
    v5 = LastError;
    if ( v16 != (HANDLE)-1 )
    {
      v15 = v16;
      v14 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
    return v5;
  }
}
