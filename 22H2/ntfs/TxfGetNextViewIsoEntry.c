/*
 * XREFs of TxfGetNextViewIsoEntry @ 0x1C0261F84
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

char *__fastcall TxfGetNextViewIsoEntry(PRTL_AVL_TABLE Table, int **a2, _QWORD *a3, __int64 a4)
{
  ULONG v8; // r9d
  __int64 v9; // rdi
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdx
  int *v13; // r9
  char *v14; // r10
  _DWORD *v15; // r8
  int v16; // eax
  _OWORD Buffer[6]; // [rsp+40h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x58uLL);
  v8 = *(_DWORD *)(a4 + 44);
  v9 = *(_QWORD *)Table->TableContext;
  if ( !v8 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a4 + 8LL);
    if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 152LL) )
    {
      *(_QWORD *)&Buffer[1] = *(_QWORD *)v10;
      DWORD2(Buffer[1]) = *(_DWORD *)(v10 + 8);
    }
    else
    {
      Buffer[1] = *(_OWORD *)v10;
    }
  }
  v11 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  Table,
                  0LL,
                  0LL,
                  v8,
                  (PVOID *)(a4 + 48),
                  (PULONG)(a4 + 40),
                  Buffer);
  v12 = v11;
  if ( v11 )
  {
    v13 = (int *)(a4 + 8);
    v14 = v11 + 16;
    v15 = (_DWORD *)(a4 + 24);
    if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 152LL) )
    {
      v16 = 12;
    }
    else
    {
      *v15 = 48;
      *(_QWORD *)(a4 + 32) = v11 + 32;
      v16 = 16;
    }
    *v13 = v16;
    *(_QWORD *)(a4 + 16) = v14;
    *a2 = v13;
    *a3 = v15;
    *(_DWORD *)(a4 + 44) = 1;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 0LL;
  }
  return v12;
}
