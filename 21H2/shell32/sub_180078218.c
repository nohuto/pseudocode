/*
 * XREFs of sub_180078218 @ 0x180078218
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C5E08 @ 0x1800C5E08 (sub_1800C5E08.c)
 *     sub_180257CA4 @ 0x180257CA4 (sub_180257CA4.c)
 *     sub_180258050 @ 0x180258050 (sub_180258050.c)
 *     sub_18044F390 @ 0x18044F390 (sub_18044F390.c)
 */

__int64 __fastcall sub_180078218(__int64 a1, unsigned __int8 a2)
{
  int *v2; // rdi
  int v4; // r14d
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // r9d
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v23; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  __int64 v32[6]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  __int64 v34; // [rsp+170h] [rbp+30h] BYREF
  __int64 v35; // [rsp+178h] [rbp+38h] BYREF

  v2 = *(int **)(a1 + 48);
  v4 = a2;
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  sub_180014D5C(a1);
  result = sub_180078634(v7, sub_180205510);
  if ( v6 )
  {
    v10 = *(_DWORD **)(result + 8);
    if ( *v10 > 5u )
    {
      result = sub_180088F14(*(_QWORD *)(result + 8), 0x400000000000LL);
      if ( (_BYTE)result )
      {
        LOBYTE(v11) = 1;
        sub_1800C5E08(&unk_1807072D0, v11);
        LODWORD(v33) = 1;
        LODWORD(v34) = (unsigned __int8)sub_18044F390();
        v24 = *((_QWORD *)v6 + 14);
        v25 = *((_QWORD *)v6 + 13);
        v19 = v6[24];
        v12 = *(_QWORD *)(a1 + 48);
        v26 = *((_QWORD *)v6 + 11);
        v27 = *((_QWORD *)v6 + 10);
        v20 = v6[18];
        v28 = *((_QWORD *)v6 + 8);
        v21 = v6[6];
        v29 = *((_QWORD *)v6 + 2);
        v22 = *v6;
        v30 = *((_QWORD *)v6 + 15);
        v17 = v6[14];
        v31 = *((_QWORD *)v6 + 6);
        v18 = v6[1];
        v32[0] = 0x1000000LL;
        v23 = 0x1000000LL;
        LODWORD(v35) = v4;
        result = sub_180257CA4(
                   (int)v10,
                   (int)&dword_180642F26,
                   (int)v12 + 8,
                   (__int64)&v23,
                   (__int64)v32,
                   (__int64)&v18,
                   (__int64)&v31,
                   (__int64)&v17,
                   (__int64)&v30,
                   (__int64)&v22,
                   (__int64)&v29,
                   (__int64)&v21,
                   (__int64)&v28,
                   (__int64)&v20,
                   (__int64)&v27,
                   (__int64)&v26,
                   (__int64)&v19,
                   (__int64)&v25,
                   (__int64)&v24,
                   (__int64)&v35,
                   (__int64)&v34,
                   (__int64)&v33);
      }
    }
  }
  else
  {
    v9 = *(_DWORD **)(result + 8);
    if ( *v9 > 5u )
    {
      result = sub_180088F14(*(_QWORD *)(result + 8), 0x400000000000LL);
      if ( (_BYTE)result )
      {
        LOBYTE(v13) = 1;
        sub_1800C5E08(&unk_1807072D0, v13);
        LODWORD(v33) = 1;
        LODWORD(v34) = (unsigned __int8)sub_18044F390();
        LODWORD(v35) = v4;
        CurrentThreadId = GetCurrentThreadId();
        v15 = *(_QWORD *)(a1 + 48);
        v18 = CurrentThreadId;
        v17 = *(_DWORD *)(v15 + 76);
        v23 = 0x1000000LL;
        result = sub_180258050(
                   (_DWORD)v9,
                   (unsigned int)&unk_18064309B,
                   (int)v15 + 8,
                   v16,
                   (__int64)&v23,
                   (__int64)&v17,
                   (__int64)&v18,
                   (__int64)&v35,
                   (__int64)&v34,
                   (__int64)&v33);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
