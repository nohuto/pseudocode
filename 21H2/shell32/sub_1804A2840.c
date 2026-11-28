/*
 * XREFs of sub_1804A2840 @ 0x1804A2840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A2840(__int64 a1, WCHAR *a2, const WCHAR *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  const WCHAR *ExtensionW; // rax
  const WCHAR *v7; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a3 && *a3 )
  {
    v4 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    result = sub_180092E30(pszPath, 260LL, (__int64)a2);
    if ( (int)result < 0 )
      return result;
    ExtensionW = PathFindExtensionW(pszPath);
    v7 = ExtensionW;
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        *v7 = 0;
    }
    v4 = *(_QWORD *)(a1 + 16);
    a3 = L".library-ms";
    a2 = pszPath;
  }
  return (*(__int64 (__fastcall **)(__int64, WCHAR *, const WCHAR *))(*(_QWORD *)v4 + 48LL))(v4, a2, a3);
}
