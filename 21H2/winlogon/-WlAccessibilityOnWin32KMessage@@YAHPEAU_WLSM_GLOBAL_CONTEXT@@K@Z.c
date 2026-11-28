/*
 * XREFs of ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400698BC
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B380 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006A688 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall WlAccessibilityOnWin32KMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  int v2; // r8d
  bool v3; // zf

  v2 = -1;
  if ( a2 == -1 )
    goto LABEL_31;
  v2 = -9;
  if ( a2 == -9 )
    goto LABEL_31;
  v2 = -8;
  if ( a2 == -8 )
    goto LABEL_31;
  if ( a2 == 15 )
  {
    v2 = -6;
    goto LABEL_31;
  }
  if ( a2 == -7 || a2 + 5 <= 2 )
  {
    v2 = a2;
    if ( a2 >= 0xC8 )
      goto LABEL_31;
    goto LABEL_29;
  }
  if ( (unsigned __int16)a2 > 8u )
  {
    if ( (unsigned __int16)a2 != 9 )
    {
      if ( (unsigned __int16)a2 == 10 )
      {
LABEL_25:
        v2 = 110;
        goto LABEL_29;
      }
      if ( (unsigned __int16)a2 == 12 )
        goto LABEL_26;
      if ( (unsigned __int16)a2 != 13 )
      {
        if ( (unsigned __int16)a2 != 14 )
          return 1LL;
        goto LABEL_25;
      }
    }
    v2 = 10;
LABEL_29:
    if ( (a2 & 4) != 0 )
      ++v2;
    goto LABEL_31;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 8u:
LABEL_26:
      v2 = 100;
      goto LABEL_29;
    case 1u:
      v2 = 210;
      break;
    case 2u:
      v2 = 220;
      break;
    case 3u:
      v2 = 240;
      break;
    case 4u:
      v2 = 230;
      break;
    case 5u:
      v2 = 250;
      break;
    default:
      return 1LL;
  }
LABEL_31:
  v3 = dword_1400D2954 == 0;
  *(_DWORD *)(*(_QWORD *)a1 + 168LL) = v2;
  if ( v3 )
    WlStateMachineSetSignal(9LL, 0LL);
  else
    WlAccessibilityStartShortcutToolDuringSetup(a1);
  return 1LL;
}
