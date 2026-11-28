/*
 * XREFs of sub_1802C8160 @ 0x1802C8160
 * Callers:
 *     sub_1802C8AB8 @ 0x1802C8AB8 (sub_1802C8AB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C8160(__int64 a1, __int64 a2, __int64 a3)
{
  int *v4; // rcx
  int v5; // eax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805CA4C0;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = **(int ***)(a1 + 32);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *(_DWORD *)(a1 + 16) = v5 - 1;
  return a1;
}
