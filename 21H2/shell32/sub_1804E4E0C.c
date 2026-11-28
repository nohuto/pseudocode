/*
 * XREFs of sub_1804E4E0C @ 0x1804E4E0C
 * Callers:
 *     sub_1804E4D14 @ 0x1804E4D14 (sub_1804E4D14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E41C0 @ 0x1804E41C0 (sub_1804E41C0.c)
 *     sub_1804E4A58 @ 0x1804E4A58 (sub_1804E4A58.c)
 */

__int64 __fastcall sub_1804E4E0C(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _WORD v10[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v3 = sub_1804E41C0(a1, v10, 0x104u, 2u);
    if ( v3 >= 0 )
    {
      v3 = sub_1804E4A58(v7, a2, a3, (BYTE *)(a1 + 44));
      if ( v3 < 0 )
        sub_1804E4A58(v8, a2, 0, (BYTE *)v10);
      else
        *(_DWORD *)(a1 + 1108) = 0;
    }
  }
  return (unsigned int)v3;
}
