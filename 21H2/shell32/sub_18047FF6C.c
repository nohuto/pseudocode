/*
 * XREFs of sub_18047FF6C @ 0x18047FF6C
 * Callers:
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047FF6C(__int64 a1, int **a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int *v7; // rcx
  int v8; // eax
  int v9; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v6 = 0;
  *a3 = *(_DWORD *)(a1 + 24) != 0;
  v7 = *(int **)(a1 + 16);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  if ( v8 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *a2 = v7;
    *a3 = 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  if ( *a2 )
    v9 = **a2;
  else
    v9 = 0;
  LOBYTE(v6) = v9 == 0;
  return v6;
}
