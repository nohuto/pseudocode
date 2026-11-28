/*
 * XREFs of sub_180508128 @ 0x180508128
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180251CFC @ 0x180251CFC (sub_180251CFC.c)
 *     sub_18050A380 @ 0x18050A380 (sub_18050A380.c)
 */

char __fastcall sub_180508128(int *a1, int *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_18050A380(a1, sub_1805080C0);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v4) = sub_180251CFC(v6, byte_180646669, v7, v8, (__int64)&v11, (__int64)&v10);
    }
  }
  return v4;
}
