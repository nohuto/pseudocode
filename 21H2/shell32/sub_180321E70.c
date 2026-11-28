/*
 * XREFs of sub_180321E70 @ 0x180321E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180322310 @ 0x180322310 (sub_180322310.c)
 *     sub_180322524 @ 0x180322524 (sub_180322524.c)
 */

__int64 __fastcall sub_180321E70(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rsi

  v2 = -2147467263;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *(_QWORD *)(a1 - 8));
    v4 = *(_QWORD *)(a1 + 80);
    v2 = 0;
    if ( !*(_BYTE *)(v4 + 80) )
    {
      v2 = sub_180322310(*(_QWORD *)(v4 + 8), v4 + 84, v4 + 88);
      *(_BYTE *)(v4 + 80) = v2 >= 0;
      v4 = *(_QWORD *)(a1 + 80);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
    if ( v2 >= 0 )
      return (unsigned int)sub_180322524(*(_QWORD *)(a1 - 8), *(unsigned int *)(a1 + 64), *(unsigned int *)(a1 + 68));
  }
  return (unsigned int)v2;
}
