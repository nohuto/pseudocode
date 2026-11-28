/*
 * XREFs of sub_18035D550 @ 0x18035D550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035D550(__int64 a1)
{
  int v1; // edx
  bool v3; // cf
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = *(_DWORD *)(a1 + 80);
  v3 = *(_DWORD *)(a1 + 76) != 0;
  *(_DWORD *)(a1 + 80) = 1;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = (v3 ? 2 : 0) | 1u;
  if ( !v1 )
    v5 = v3 ? 2 : 0;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(
           v4,
           *(unsigned int *)(a1 + 84),
           v5,
           *(_QWORD *)(a1 + 160));
}
