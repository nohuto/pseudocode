/*
 * XREFs of sub_18020AF10 @ 0x18020AF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020AF10(__int64 a1, _DWORD *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v6; // rcx

  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 912);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 916);
  if ( a4 )
  {
    v6 = *(_QWORD *)(a1 + 904);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v6 = *(_QWORD *)(a1 + 904);
    }
    *a4 = v6;
  }
  return 0LL;
}
