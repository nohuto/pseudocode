/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801E4DFC
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18001A0F0 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x18048B77C (-SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x18053374C (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180542A38 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
