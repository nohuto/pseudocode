/*
 * XREFs of sub_180510DB8 @ 0x180510DB8
 * Callers:
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 * Callees:
 *     sub_180054C90 @ 0x180054C90 (sub_180054C90.c)
 *     sub_180060D80 @ 0x180060D80 (sub_180060D80.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180510DB8(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  _OWORD v9[34]; // [rsp+30h] [rbp-258h] BYREF

  v3 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= 3 )
      break;
    v3 = sub_180054C90(a1 + 1224, v5, v9);
    if ( v3 >= 0 && CompareStringOrdinal((LPCWCH)v9 + 6, -1, a2, -1, 1) == 2 )
    {
      v3 = sub_180092E30((_WORD *)v9 + 6, 260LL, a3);
      if ( v3 >= 0 )
        v3 = sub_180060D80(a1 + 1224, v5, v9);
    }
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
