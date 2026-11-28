/*
 * XREFs of sub_18037D6F0 @ 0x18037D6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180384100 @ 0x180384100 (sub_180384100.c)
 */

__int64 __fastcall sub_18037D6F0(__int64 a1, char *a2)
{
  int v4; // edi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = sub_180384100();
  if ( v4 >= 0 && *(_DWORD *)(a1 + 184) == -1 )
  {
    v4 = sub_1800358A8(a2, (_QWORD *)(a1 + 176));
    if ( v4 >= 0 && (int)sub_18008AEDC((ITEMIDLIST *)a2, 0x8000u, pszPath, 0x104u, 0LL) >= 0 )
      *(_DWORD *)(a1 + 184) = PathGetDriveNumberW(pszPath);
  }
  return (unsigned int)v4;
}
