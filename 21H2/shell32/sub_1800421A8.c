/*
 * XREFs of sub_1800421A8 @ 0x1800421A8
 * Callers:
 *     sub_180041F70 @ 0x180041F70 (sub_180041F70.c)
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800421A8(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdi
  SIZE_T v15; // rdi
  HANDLE ProcessHeap; // rax
  char *v17; // rsi
  void (__fastcall *v18)(HANDLE, char *); // rbp
  HANDLE v19; // rax
  __int64 result; // rax
  __int64 v21; // r8
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-28h] BYREF
  __int64 v25; // [rsp+28h] [rbp-20h]
  char v26; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v8 = (_QWORD *)a1[5];
  v9 = a1[6] - (_QWORD)v8;
  if ( v9 >> 4 )
  {
    v10 = v8;
    while ( 1 )
    {
      v11 = v7 + 1;
      if ( !*v10 )
        break;
      ++v7;
      v10 += 2;
      if ( v11 >= v9 >> 4 )
        goto LABEL_5;
    }
    result = 2 * v7;
    v8[result] = a3;
    v8[result + 1] = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    v24 = a3;
    v25 = a4;
    v12 = a1[7];
    v13 = v12 - (_QWORD)v8;
    if ( v9 + 16 >= v12 - (unsigned __int64)v8 )
    {
      v14 = 16LL;
      if ( 2 * v13 > 0x10 )
        v14 = 2 * v13;
      if ( v13 < v14 )
      {
        sub_1801DCF6C(&v26);
        v15 = (v14 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v17 = (char *)HeapAlloc(ProcessHeap, 0, v15);
        v18 = (void (__fastcall *)(HANDLE, char *))qword_180705560;
        if ( qword_180705560 )
        {
          v19 = GetProcessHeap();
          v18(v19, v17);
        }
        if ( !v17 )
          return sub_1801DD1EC(&v26);
        v21 = a1[5];
        v22 = a1[6] - v21;
        sub_1801489EC(v17, v15, v21, v22, v24, v25);
        v23 = a1[8];
        a1[8] = v17;
        if ( v23 )
          sub_18005EB70();
        a1[5] = v17;
        a1[6] = &v17[v22];
        a1[7] = &v17[v15];
        sub_1801DD1EC(&v26);
        v12 = a1[7];
      }
    }
    ((void (__fastcall *)(_QWORD, unsigned __int64, __int64 *, __int64))sub_1801489EC)(
      a1[6],
      (v12 - a1[6]) & -(__int64)(a1[6] < v12),
      &v24,
      16LL);
    a1[6] += 16LL;
    result = (a1[6] - a1[5]) >> 4;
    *a2 = result;
  }
  return result;
}
