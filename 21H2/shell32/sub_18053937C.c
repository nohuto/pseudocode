/*
 * XREFs of sub_18053937C @ 0x18053937C
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_1802DD7E4 @ 0x1802DD7E4 (sub_1802DD7E4.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053937C(_OWORD *a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rbp
  unsigned int v3; // edi
  int v4; // esi
  LPWSTR pszPath[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = -1;
  *(_OWORD *)pszPath = *a1;
  if ( (int)sub_1800D4BE0((unsigned __int8 *)pszPath, (__int64)&stru_180622228, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v7 + 48LL))(v7, pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath[0]);
      v2 = pszPath[0];
      v3 = 0;
      v4 = -1;
      do
      {
        if ( v3 >= 9 )
          break;
        if ( !StrCmpICW(v2, (&off_1805FE5E0)[2 * v3]) )
          v4 = *((_DWORD *)&off_1805FE5E0 + 4 * v3 + 2);
        ++v3;
      }
      while ( v4 == -1 );
      v1 = v4;
      CoTaskMemFree(pszPath[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v1;
}
