/*
 * XREFs of sub_18053DBC4 @ 0x18053DBC4
 * Callers:
 *     sub_18053DC50 @ 0x18053DC50 (sub_18053DC50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053DFA0 @ 0x18053DFA0 (sub_18053DFA0.c)
 */

__int64 (__fastcall **__fastcall sub_18053DBC4(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax
  int v3; // edi
  void *v4; // rcx
  __int64 v5; // rcx

  result = off_1805F2F68;
  *(_QWORD *)a1 = off_1805F2F68;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 56) )
    return (__int64 (__fastcall **)())sub_18053DFA0();
  v4 = *(void **)(a1 + 48);
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 40) && *(int *)(a1 + 28) > 0 )
    {
      do
      {
        v5 = *(_QWORD *)(v3 * *(_DWORD *)(a1 + 32) + *(_QWORD *)(a1 + 48));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        ++v3;
      }
      while ( v3 < *(_DWORD *)(a1 + 28) );
      v4 = *(void **)(a1 + 48);
    }
    return (__int64 (__fastcall **)())GlobalFree(v4);
  }
  return result;
}
