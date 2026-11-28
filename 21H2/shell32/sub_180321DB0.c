/*
 * XREFs of sub_180321DB0 @ 0x180321DB0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180321DB0(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  int *v8; // rax
  unsigned int v9; // ebx
  int v10; // esi
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx

  memset(a3, 0, 8LL * a2);
  v8 = *(int **)(a1 + 16);
  v9 = 0;
  if ( v8 )
    v10 = *v8;
  else
    v10 = 0;
  v11 = 0;
  while ( *(_DWORD *)(a1 + 12) < v10 && v11 < a2 )
  {
    v12 = *(int *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = v12 + 1;
    v13 = v11++;
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 8 * v12);
    *((_QWORD *)a3 + v13) = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  if ( a4 )
    *a4 = v11;
  LOBYTE(v9) = v11 != a2;
  return v9;
}
