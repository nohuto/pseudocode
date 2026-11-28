/*
 * XREFs of sub_1805A97E0 @ 0x1805A97E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805A97E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  _DWORD *v6; // rdx

  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 32LL))(a3, *(_QWORD *)(a1 + 16) + 12LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD **)(a1 + 16);
    if ( v6[3] == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 32LL) + 4LL * *(unsigned int *)(*(_QWORD *)v6 + 48LL)) )
      v6[2] = -2147023673;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
