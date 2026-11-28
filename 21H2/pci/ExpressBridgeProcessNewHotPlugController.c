/*
 * XREFs of ExpressBridgeProcessNewHotPlugController @ 0x1C003FFD8
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003FD30 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0063254 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C0063040 (ExpressBridgeSetInitialSlotState.c)
 *     PciCreateHotPlugController @ 0x1C006772C (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C0067930 (PciInitializeHotPlugEventMap.c)
 */

__int64 __fastcall ExpressBridgeProcessNewHotPlugController(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4)
{
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // r11
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  v13 = 0;
  *a3 = 0;
  if ( (*(_WORD *)(a1 + 80) & 0x100) == 0 )
    return 0LL;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v13,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 20,
    4u);
  if ( (v13 & 0x40) == 0 )
    return 0LL;
  *a3 = 1;
  result = PciCreateHotPlugController(*(_QWORD *)(a1 + 8), v8, &v14);
  if ( (int)result >= 0 )
  {
    v10 = v14;
    *(_BYTE *)(v14 + 177) = (*(_DWORD *)(a2 + 12) & 0x100000) != 0;
    *(_BYTE *)(v10 + 178) = (v13 & 0x40000) != 0;
    *(_QWORD *)(v10 + 184) = ExpressBridgeGetDevicePresenceState;
    *(_QWORD *)(v10 + 192) = ExpressBridgeGetLatchState;
    *(_QWORD *)(v10 + 200) = ExpressBridgeGetLinkState;
    *(_QWORD *)(v10 + 208) = ExpressBridgeExecuteHotPlugCommands;
    *(_QWORD *)(v10 + 216) = ExpressBridgeEnableDisableControllerInterrupts;
    *(_DWORD *)(v10 + 232) = v13 >> 19;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x2000;
    *(_BYTE *)(v10 + 237) = v11 == 0;
    if ( !v11 && (v13 & 0x20) != 0 )
      *(_BYTE *)(v10 + 236) = 1;
    *(_BYTE *)(v10 + 440) = v13 & 1;
    *(_BYTE *)(v10 + 441) = (v13 & 2) != 0;
    *(_BYTE *)(v10 + 442) = (v13 & 4) != 0;
    *(_BYTE *)(v10 + 443) = (v13 & 8) != 0;
    *(_BYTE *)(v10 + 444) = (v13 & 0x10) != 0;
    *(_BYTE *)(v10 + 445) = (v13 & 0x20000) != 0;
    PciInitializeHotPlugEventMap(v10 + 232);
    ExpressBridgeSetInitialSlotState(a1, v12);
    *a4 = v10;
    return 0LL;
  }
  return result;
}
