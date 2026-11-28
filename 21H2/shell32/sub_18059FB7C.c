/*
 * XREFs of sub_18059FB7C @ 0x18059FB7C
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_180014EF0 @ 0x180014EF0 (sub_180014EF0.c)
 *     pfnti @ 0x18059F7F0 (pfnti.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180251CFC @ 0x180251CFC (sub_180251CFC.c)
 */

char __fastcall sub_18059FB7C(int *a1, int *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_180014C90((__int64)a1, (void (*)(void))sub_18059CFE0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v4) = sub_180251CFC(v6, byte_1806474CF, v7, v8, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v4;
}
