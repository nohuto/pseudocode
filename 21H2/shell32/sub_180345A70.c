/*
 * XREFs of sub_180345A70 @ 0x180345A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180345A70(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v6; // ecx

  v5 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96)) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v5 = 2;
  }
  sub_1800544C8(v6);
  *a4 = v5;
  return 0LL;
}
