/*
 * XREFs of sub_180388788 @ 0x180388788
 * Callers:
 *     sub_180381CA0 @ 0x180381CA0 (sub_180381CA0.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_180388788(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // ebx

  v2 = *(_QWORD **)(a1 + 96);
  if ( !v2 )
  {
    v2 = sub_180049F60(2);
    *(_QWORD *)(a1 + 96) = v2;
  }
  v5 = -2147024882;
  if ( v2 && (unsigned int)sub_18003EE20((__int64)v2, 0x7FFFFFFF, a2) != -1 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 2) != 0 )
      *(_DWORD *)(a1 + 152) = 1;
    return 0;
  }
  return v5;
}
