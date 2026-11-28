/*
 * XREFs of sub_18002C374 @ 0x18002C374
 * Callers:
 *     sub_18000D56C @ 0x18000D56C (sub_18000D56C.c)
 * Callees:
 *     sub_18002C404 @ 0x18002C404 (sub_18002C404.c)
 */

char __fastcall sub_18002C374(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  float v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  *(_OWORD *)v10 = 0LL;
  LOBYTE(v4) = 1;
  if ( a3 )
  {
    v5 = a2 + 16;
    do
    {
      LOBYTE(a3) = v3 == 0;
      v4 = sub_18002C404(a1, v5, a3, v10);
      v3 = v4 + v6;
      v5 = v7 + 56;
    }
    while ( v3 < v8 );
  }
  if ( (float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) <= (float)(v10[2] - v10[0])
    || (float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) <= (float)(v10[3] - v10[1]) )
  {
    LOBYTE(v4) = 0;
  }
  return v4;
}
