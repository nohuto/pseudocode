/*
 * XREFs of sub_1802A8CF0 @ 0x1802A8CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A8CF0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // r8
  int (__fastcall ***v4)(_QWORD, void *, _QWORD *); // rcx

  v2 = 0;
  *a2 = 0LL;
  v3 = *(unsigned int *)(a1 + 12);
  if ( v3 < *(_QWORD *)(a1 + 24) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, void *, _QWORD *))(*(_QWORD *)(a1 + 16) + 8 * v3);
    LOBYTE(v2) = (**v4)(v4, &unk_180655A38, a2) >= 0;
  }
  return v2;
}
