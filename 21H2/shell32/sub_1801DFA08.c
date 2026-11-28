/*
 * XREFs of sub_1801DFA08 @ 0x1801DFA08
 * Callers:
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180137330 @ 0x180137330 (sub_180137330.c)
 *     sub_1801410F0 @ 0x1801410F0 (sub_1801410F0.c)
 *     sub_1801DCD0C @ 0x1801DCD0C (sub_1801DCD0C.c)
 *     sub_1801DFE00 @ 0x1801DFE00 (sub_1801DFE00.c)
 *     sub_1801E9A50 @ 0x1801E9A50 (sub_1801E9A50.c)
 *     sub_1801EE3F0 @ 0x1801EE3F0 (sub_1801EE3F0.c)
 *     sub_180202050 @ 0x180202050 (sub_180202050.c)
 *     sub_1802023A0 @ 0x1802023A0 (sub_1802023A0.c)
 *     sub_18020FC70 @ 0x18020FC70 (sub_18020FC70.c)
 *     sub_18020FFB0 @ 0x18020FFB0 (sub_18020FFB0.c)
 *     sub_180210300 @ 0x180210300 (sub_180210300.c)
 *     sub_180210650 @ 0x180210650 (sub_180210650.c)
 *     sub_180243810 @ 0x180243810 (sub_180243810.c)
 *     sub_18027C1D0 @ 0x18027C1D0 (sub_18027C1D0.c)
 *     sub_1802828C0 @ 0x1802828C0 (sub_1802828C0.c)
 *     sub_18028D3D0 @ 0x18028D3D0 (sub_18028D3D0.c)
 *     sub_18028D720 @ 0x18028D720 (sub_18028D720.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 *     sub_1802A74F0 @ 0x1802A74F0 (sub_1802A74F0.c)
 *     sub_1802B0FD0 @ 0x1802B0FD0 (sub_1802B0FD0.c)
 *     sub_1802B1310 @ 0x1802B1310 (sub_1802B1310.c)
 *     sub_1803496A0 @ 0x1803496A0 (sub_1803496A0.c)
 *     sub_18037AB60 @ 0x18037AB60 (sub_18037AB60.c)
 *     sub_1803BD0F0 @ 0x1803BD0F0 (sub_1803BD0F0.c)
 *     sub_180422E40 @ 0x180422E40 (sub_180422E40.c)
 *     sub_18044F750 @ 0x18044F750 (sub_18044F750.c)
 *     sub_180498D30 @ 0x180498D30 (sub_180498D30.c)
 *     sub_180513A90 @ 0x180513A90 (sub_180513A90.c)
 *     sub_18059D700 @ 0x18059D700 (sub_18059D700.c)
 *     sub_1805A3500 @ 0x1805A3500 (sub_1805A3500.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DCAA8 @ 0x1801DCAA8 (sub_1801DCAA8.c)
 *     sub_1801DCB1C @ 0x1801DCB1C (sub_1801DCB1C.c)
 *     sub_1801DF5E0 @ 0x1801DF5E0 (sub_1801DF5E0.c)
 *     sub_1801DF60C @ 0x1801DF60C (sub_1801DF60C.c)
 *     sub_1801E03E4 @ 0x1801E03E4 (sub_1801E03E4.c)
 */

void *__fastcall sub_1801DFA08(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  _DWORD *v14; // rcx
  void *result; // rax
  char *v16; // rcx
  char *v17; // rbx
  char *v18; // rax
  char *v19; // rax
  char *v20; // rax
  char *v21; // rax
  char *v22; // rax
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  char *v27; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  v4 = sub_1801DF60C(*(_QWORD *)(a2 + 112));
  v5 = sub_1801DF60C(*(_QWORD *)(a2 + 88)) + v4;
  v6 = sub_1801DF60C(*(_QWORD *)(a2 + 16)) + v5;
  v7 = sub_1801DF5E0(*(_QWORD *)(a2 + 104)) + v6;
  v8 = sub_1801DF5E0(*(_QWORD *)(a2 + 80)) + v7;
  v9 = sub_1801DF5E0(*(_QWORD *)(a2 + 64)) + v8;
  v10 = sub_1801DF5E0(*(_QWORD *)(a2 + 48)) + v9;
  v11 = sub_1801DF5E0(*(_QWORD *)(a2 + 40)) + v10;
  v12 = sub_1801DF5E0(*(_QWORD *)(a2 + 32)) + v11;
  v13 = sub_1801DF5E0(*(_QWORD *)(a2 + 120)) + v12;
  v14 = *(_DWORD **)(a1 + 144);
  if ( !v14 || *v14 != 1 || *(_QWORD *)(a1 + 152) < v13 )
  {
    sub_180058960(a1 + 144);
    sub_1801E03E4(a1 + 144, 0LL, v13);
    v14 = *(_DWORD **)(a1 + 144);
  }
  result = v14 + 1;
  v16 = (char *)((unsigned __int64)(v14 + 1) & -(__int64)(v14 != 0LL));
  if ( v16 )
    v17 = &v16[*(_QWORD *)(a1 + 152)];
  else
    v17 = 0LL;
  if ( v16 )
  {
    v18 = sub_1801DCB1C(v16, v17, *(_WORD **)(a2 + 16), (_QWORD *)(a1 + 16));
    v19 = sub_1801DCAA8(v18, v17, *(_BYTE **)(a2 + 32), (_QWORD *)(a1 + 32));
    v20 = sub_1801DCAA8(v19, v17, *(_BYTE **)(a2 + 40), (_QWORD *)(a1 + 40));
    v21 = sub_1801DCAA8(v20, v17, *(_BYTE **)(a2 + 48), (_QWORD *)(a1 + 48));
    v22 = sub_1801DCAA8(v21, v17, *(_BYTE **)(a2 + 64), (_QWORD *)(a1 + 64));
    v23 = sub_1801DCAA8(v22, v17, *(_BYTE **)(a2 + 120), (_QWORD *)(a1 + 120));
    v24 = sub_1801DCAA8(v23, v17, *(_BYTE **)(a2 + 104), (_QWORD *)(a1 + 104));
    v25 = sub_1801DCB1C(v24, v17, *(_WORD **)(a2 + 112), (_QWORD *)(a1 + 112));
    v26 = sub_1801DCAA8(v25, v17, *(_BYTE **)(a2 + 80), (_QWORD *)(a1 + 80));
    v27 = sub_1801DCB1C(v26, v17, *(_WORD **)(a2 + 88), (_QWORD *)(a1 + 88));
    return memset(v27, 0, v17 - v27);
  }
  return result;
}
