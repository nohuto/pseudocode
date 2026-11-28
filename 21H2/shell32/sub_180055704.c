/*
 * XREFs of sub_180055704 @ 0x180055704
 * Callers:
 *     SHELL32_860 @ 0x180012580 (SHELL32_860.c)
 *     sub_18001E400 @ 0x18001E400 (sub_18001E400.c)
 *     sub_1800ACC2C @ 0x1800ACC2C (sub_1800ACC2C.c)
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_18021F290 @ 0x18021F290 (sub_18021F290.c)
 *     sub_180265680 @ 0x180265680 (sub_180265680.c)
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 *     sub_180269664 @ 0x180269664 (sub_180269664.c)
 *     sub_18029DF90 @ 0x18029DF90 (sub_18029DF90.c)
 *     sub_1802C3B1C @ 0x1802C3B1C (sub_1802C3B1C.c)
 *     sub_1802D1030 @ 0x1802D1030 (sub_1802D1030.c)
 *     sub_180349180 @ 0x180349180 (sub_180349180.c)
 *     sub_18034A784 @ 0x18034A784 (sub_18034A784.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 *     sub_18038C2C4 @ 0x18038C2C4 (sub_18038C2C4.c)
 *     sub_1803B46C0 @ 0x1803B46C0 (sub_1803B46C0.c)
 *     sub_1803B7F74 @ 0x1803B7F74 (sub_1803B7F74.c)
 *     sub_1803D6CE0 @ 0x1803D6CE0 (sub_1803D6CE0.c)
 *     sub_1803D6EB0 @ 0x1803D6EB0 (sub_1803D6EB0.c)
 *     sub_18041E3E0 @ 0x18041E3E0 (sub_18041E3E0.c)
 *     sub_18045F06C @ 0x18045F06C (sub_18045F06C.c)
 *     sub_18045F158 @ 0x18045F158 (sub_18045F158.c)
 *     sub_18049F930 @ 0x18049F930 (sub_18049F930.c)
 *     sub_1804B4080 @ 0x1804B4080 (sub_1804B4080.c)
 *     sub_1804B60FC @ 0x1804B60FC (sub_1804B60FC.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 *     sub_1804CECE4 @ 0x1804CECE4 (sub_1804CECE4.c)
 *     sub_1804E4570 @ 0x1804E4570 (sub_1804E4570.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 * Callees:
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 */

__int64 __fastcall sub_180055704(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, __int64 a5, __int64 *a6)
{
  int v6; // esi
  unsigned __int64 v8; // rdi
  SIZE_T v9; // rax
  signed int v10; // ebx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax

  v6 = a4;
  v8 = a4 + a5;
  *a6 = 0LL;
  if ( a4 + a5 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = 2 * v8;
    if ( is_mul_ok(v8, 2uLL) )
    {
      v10 = 0;
    }
    else
    {
      v9 = -1LL;
      v10 = -2147024362;
    }
    if ( v10 >= 0 )
    {
      v11 = (__int64)LocalAlloc(0, v9);
      v12 = v11;
      *a6 = v11;
      v13 = -v11;
      v10 = v13 == 0 ? 0x8007000E : 0;
      if ( v13 )
        sub_1800A2EF0(v12, v8, a3, v6, 0LL, 0LL, 768);
    }
  }
  return (unsigned int)v10;
}
