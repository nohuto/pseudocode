/*
 * XREFs of sub_180455380 @ 0x180455380
 * Callers:
 *     sub_180451E20 @ 0x180451E20 (sub_180451E20.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 *     sub_1804549D8 @ 0x1804549D8 (sub_1804549D8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804506A0 @ 0x1804506A0 (sub_1804506A0.c)
 *     sub_180454EA0 @ 0x180454EA0 (sub_180454EA0.c)
 */

__int64 __fastcall sub_180455380(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      v3 = *(_QWORD *)(v2 + 40);
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *(unsigned int *)(v2 + 52));
        *(_DWORD *)(v2 + 52) = 0;
        sub_180034C40((__int64 *)(v2 + 40));
      }
      sub_180454EA0(v2);
      v4 = *(_QWORD *)a1;
      *(_QWORD *)a1 = 0LL;
      if ( v4 )
        sub_1804506A0(v4);
    }
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, *(unsigned int *)(a1 + 16));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
    }
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
