/*
 * XREFs of sub_18002E80C @ 0x18002E80C
 * Callers:
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005D148 @ 0x18005D148 (sub_18005D148.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_GenerateAppID_0 @ 0x18028C12C (SHELL32_GenerateAppID_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002E80C(__int64 a1, const ITEMIDLIST *a2, _QWORD *a3, _DWORD *a4)
{
  HRESULT AppID_0; // edi
  int (__fastcall *v9)(void *, const IID *, LPVOID *); // rbx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID_0 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( AppID_0 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) >= 0
      && (v16 & 0x10000) != 0 )
    {
      AppID_0 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID_0 >= 0 && !*a3 )
    {
      v15 = 0LL;
      v9 = **(int (__fastcall ***)(void *, const IID *, LPVOID *))ppv;
      sub_18001757C((__int64 *)&v15);
      if ( v9(ppv, &stru_18061F1E8, &v15) >= 0 )
        (*(void (__fastcall **)(LPVOID, __int128 *, _QWORD *))(*(_QWORD *)v15 + 136LL))(v15, &xmmword_1806205D0, a3);
      sub_18001757C((__int64 *)&v15);
      if ( !*a3 )
      {
        AppID_0 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    2147844096LL,
                    &pszPath);
        if ( AppID_0 < 0 )
          goto LABEL_25;
        ExtensionW = PathFindExtensionW(pszPath);
        v12 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v12, L".MSC") )
        {
          AppID_0 = -2147467259;
        }
        else if ( (unsigned int)sub_18005D148(a2, 3203334173LL, a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID_0 = 0;
        }
        else
        {
          AppID_0 = SHELL32_GenerateAppID_0(pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID_0 < 0 )
        {
LABEL_25:
          v15 = 0LL;
          sub_180018090((__int64 *)&v15);
          if ( CoCreateInstance(&stru_180625B80, 0LL, 1u, &stru_180620D80, &v15) >= 0
            && (*(int (__fastcall **)(LPVOID, const ITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, a2) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, void *, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, v15, ppv, a3) >= 0 )
          {
            AppID_0 = 0;
          }
          sub_180018090((__int64 *)&v15);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID_0;
}
