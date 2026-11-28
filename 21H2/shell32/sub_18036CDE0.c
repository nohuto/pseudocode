/*
 * XREFs of sub_18036CDE0 @ 0x18036CDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036CDE0(__int64 a1, int a2)
{
  int *v2; // rcx
  int v3; // eax
  __int64 v4; // rax

  v2 = *(int **)(a1 + 16);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( a2 < v3 )
  {
    v4 = sub_180047A80((__int64)v2, a2);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 2147943813LL;
}
