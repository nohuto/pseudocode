/*
 * XREFs of PciFpgaControlInterface_ControlLink @ 0x1C0020590
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeRetrainLink @ 0x1C0016BF0 (ExpressBridgeRetrainLink.c)
 */

__int64 __fastcall PciFpgaControlInterface_ControlLink(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  unsigned __int8 *v5; // r8
  __int16 v6; // ax
  __int16 v7; // ax

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
    return 3221225659LL;
  v4 = *(_QWORD *)(v2 + 928);
  if ( !v4 || ((*(_DWORD *)v4 - 4) & 0xFFFFFFFD) != 0 )
    return 3221225659LL;
  v5 = (unsigned __int8 *)(v4 + 1704);
  v6 = *(_WORD *)(v4 + 1704);
  if ( a2 )
    v7 = v6 & 0xFFEF;
  else
    v7 = v6 | 0x10;
  *(_WORD *)v5 = v7;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v4 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
    v5,
    *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 925LL) + 16,
    2u);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v4 + 8) + 944LL))(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 952LL),
    1000LL);
  if ( a2 )
    ExpressBridgeRetrainLink(v4);
  return 0LL;
}
