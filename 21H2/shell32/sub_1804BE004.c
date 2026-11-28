/*
 * XREFs of sub_1804BE004 @ 0x1804BE004
 * Callers:
 *     sub_1804BF214 @ 0x1804BF214 (sub_1804BF214.c)
 * Callees:
 *     sub_1804BF140 @ 0x1804BF140 (sub_1804BF140.c)
 */

__int64 __fastcall sub_1804BE004(volatile signed __int32 *a1, __int64 a2, _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = sub_1804BF140(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
