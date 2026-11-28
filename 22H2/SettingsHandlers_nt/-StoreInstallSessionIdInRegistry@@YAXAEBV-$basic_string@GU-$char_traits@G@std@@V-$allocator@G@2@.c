/*
 * XREFs of ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801DFB0C
 * Callers:
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801DFF88 (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800C3C60 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall StoreInstallSessionIdInRegistry(const BYTE *a1, __int64 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r8
  const WCHAR *v7; // rdx
  unsigned __int32 v8; // eax
  wil::details::in1diag3 *v9; // rcx
  const BYTE *v10; // rcx
  __int64 v11; // rax
  DWORD v12; // ecx
  const BYTE *v13; // rax
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // eax
  HKEY hKey; // [rsp+58h] [rbp-21h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR lpValueName[4]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = 0;
  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    std::wstring::wstring(lpValueName, v4 + 8);
    SessionIdStore::GetSubkeyForPayloadType((__int64)lpSubKey, *(_DWORD *)(v4 + 40), v6);
    hKey = 0LL;
    v7 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v7 = lpSubKey[0];
    v8 = RegCreateKeyExW(HKEY_CURRENT_USER, v7, 0, 0LL, 1u, 0x106u, 0LL, &hKey, 0LL);
    v9 = retaddr;
    if ( v8 )
      goto LABEL_20;
    std::wstring::~wstring((char **)lpSubKey);
    v10 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v10 = *(const BYTE **)a1;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v10[2 * v11] );
    v12 = 2 * v11 + 2;
    v13 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v13 = *(const BYTE **)a1;
    v14 = (const WCHAR *)lpValueName;
    if ( lpValueName[3] >= (LPCWSTR)8 )
      v14 = lpValueName[0];
    v15 = RegSetValueExW(hKey, v14, 0, 1u, v13, v12);
    if ( v15 )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x18,
        (__int64)"onecore\\internal\\shell\\inc\\SessionIdStore.h",
        (const char *)v15);
LABEL_20:
      wil::details::in1diag3::_Throw_Win32(
        v9,
        (void *)0x30,
        (__int64)"onecore\\internal\\shell\\inc\\SessionIdStore.h",
        (const char *)v8);
      JUMPOUT(0x1801DFCC7LL);
    }
    v3 = v3 & 0xFFFFFFFC | 1;
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::~wstring((char **)lpValueName);
    v4 += 48LL;
  }
}
