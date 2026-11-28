/*
 * XREFs of sub_1801DF8BC @ 0x1801DF8BC
 * Callers:
 *     sub_18005C550 @ 0x18005C550 (sub_18005C550.c)
 * Callees:
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DCAA8 @ 0x1801DCAA8 (sub_1801DCAA8.c)
 *     sub_1801DCB1C @ 0x1801DCB1C (sub_1801DCB1C.c)
 *     sub_1801DF5E0 @ 0x1801DF5E0 (sub_1801DF5E0.c)
 *     sub_1801DF60C @ 0x1801DF60C (sub_1801DF60C.c)
 */

int __fastcall sub_1801DF8BC(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rax
  SIZE_T v10; // rsi
  __int64 v11; // rbp
  void *v12; // rbx
  HANDLE ProcessHeap; // rax
  char *v14; // rcx
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rax
  char *v18; // rax

  *(_DWORD *)(a1 + 4) = a3;
  v4 = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 8) = v4;
  *(_WORD *)(a1 + 24) = *(_WORD *)(a2 + 56);
  LOBYTE(v4) = *(_BYTE *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 26) = v4;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 128);
  v6 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = v6;
  v7 = sub_1801DF60C(*(_QWORD *)(a2 + 16));
  v8 = sub_1801DF5E0(*(_QWORD *)(a2 + 48)) + v7;
  v9 = sub_1801DF5E0(*(_QWORD *)(a2 + 120));
  v10 = v9 + v8;
  if ( !*(_QWORD *)(a1 + 64) || *(_QWORD *)(a1 + 72) < v10 )
  {
    v9 = (__int64)sub_18008948C(8u, v10);
    v11 = v9;
    if ( v9 )
    {
      v12 = *(void **)(a1 + 64);
      ProcessHeap = GetProcessHeap();
      LODWORD(v9) = HeapFree(ProcessHeap, 0, v12);
      *(_QWORD *)(a1 + 64) = v11;
      *(_QWORD *)(a1 + 72) = v10;
    }
  }
  v14 = *(char **)(a1 + 64);
  if ( v14 )
  {
    v15 = &v14[*(_QWORD *)(a1 + 72)];
    v16 = sub_1801DCAA8(v14, v15, *(_BYTE **)(a2 + 48), (_QWORD *)(a1 + 16));
    v17 = sub_1801DCAA8(v16, v15, *(_BYTE **)(a2 + 120), (_QWORD *)(a1 + 32));
    v18 = sub_1801DCB1C(v17, v15, *(_WORD **)(a2 + 16), (_QWORD *)(a1 + 56));
    LODWORD(v9) = (unsigned int)memset(v18, 0, v15 - v18);
  }
  return v9;
}
