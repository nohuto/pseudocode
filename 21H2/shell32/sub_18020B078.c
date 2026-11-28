/*
 * XREFs of sub_18020B078 @ 0x18020B078
 * Callers:
 *     sub_18020B044 @ 0x18020B044 (sub_18020B044.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801DEDD8 @ 0x1801DEDD8 (sub_1801DEDD8.c)
 *     sub_180201250 @ 0x180201250 (sub_180201250.c)
 *     sub_180212BEC @ 0x180212BEC (sub_180212BEC.c)
 */

char __fastcall sub_18020B078(__int64 a1, __int64 a2, unsigned int a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r9
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char result; // al
  unsigned __int16 v19; // ax
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int128 v23; // [rsp+50h] [rbp-B0h]
  _OWORD v24[9]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v25[2048]; // [rsp+100h] [rbp+0h] BYREF

  memset(v24, 0, sizeof(v24));
  if ( sub_180201250(a1, v24, a3, 0) && DWORD1(v24[0]) == (unsigned int)sub_180212BEC() )
  {
    v11 = v24[1];
    *(_OWORD *)a2 = v24[0];
    v12 = v24[2];
    *(_OWORD *)(a2 + 16) = v11;
    v13 = v24[3];
    *(_OWORD *)(a2 + 32) = v12;
    v14 = v24[4];
    *(_OWORD *)(a2 + 48) = v13;
    v15 = v24[5];
    *(_OWORD *)(a2 + 64) = v14;
    v16 = v24[6];
    *(_OWORD *)(a2 + 80) = v15;
    v17 = v24[8];
    *(_OWORD *)(a2 + 96) = v16;
    result = 1;
    *(_OWORD *)(a2 + 112) = v24[7];
    *(_OWORD *)(a2 + 128) = v17;
  }
  else
  {
    v19 = 0;
    v23 = 0LL;
    if ( a4 )
    {
      v19 = *((_QWORD *)a4 + 3);
      v23 = *a4;
    }
    v25[0] = 0;
    v20 = sub_1801DEDD8(v23, v19, SDWORD2(v23), v10, v21, a6, 2, (__int64)v25, v22, 2);
    return sub_180201250(a1, (_DWORD *)a2, a3, v20);
  }
  return result;
}
