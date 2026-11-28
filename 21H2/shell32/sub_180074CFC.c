/*
 * XREFs of sub_180074CFC @ 0x180074CFC
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 * Callees:
 *     sub_180074D78 @ 0x180074D78 (sub_180074D78.c)
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 */

__int64 __fastcall sub_180074CFC(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx

  v3 = *(_DWORD *)(a1 + 736) ^ a2;
  *(_DWORD *)(a1 + 736) = a2;
  if ( (v3 & 0x100) != 0 )
    sub_180083CBC(a1);
  if ( (v3 & 0x1000) != 0 )
    sub_1800BE99C(a1);
  LOBYTE(a2) = 1;
  sub_180074D78(&unk_180704118, a2);
  v4 = *(_DWORD *)(a1 + 656);
  sub_1800BBDBC(a1, v4);
  *(_DWORD *)(a1 + 656) = v4;
  return (v3 >> 7) & 1;
}
