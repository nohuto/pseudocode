/*
 * XREFs of sub_18034E128 @ 0x18034E128
 * Callers:
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180251CFC @ 0x180251CFC (sub_180251CFC.c)
 *     sub_18034FAC4 @ 0x18034FAC4 (sub_18034FAC4.c)
 */

char __fastcall sub_18034E128(__int64 a1, int a2, int a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a1;
  v5 = sub_18034FAC4(a1, sub_18034D250);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_180088F14((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      LODWORD(v11) = a3;
      v12 = a2;
      LOBYTE(v5) = sub_180251CFC(v7, byte_180640400, v8, v9, (__int64)&v12, (__int64)&v11);
    }
  }
  return v5;
}
