/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32B90
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_c6648f0d29c9d6b65d754b6132f91733___ @ 0x6999DD62 (CSafeElementProxy--InvokeAsync__lambda_c6648f0d29c9d6b65d754b6132f91733___.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __stdcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(int a1, int a2, int a3)
{
  _UNKNOWN **v3; // edx
  int v4; // ecx
  int v5; // ebx
  _DWORD v7[3]; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+18h] [ebp-4h]

  v8 = a1;
  v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      72,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      a3);
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( (a2 & 3) != 0 && (a2 & 3 & ((a2 & 3) - 1)) == 0 && (a3 == 2 || a3 == 1 || a3 == 3) )
  {
    v7[1] = a2;
    v7[2] = a3;
    v4 = *(_DWORD *)(v8 + 12);
    v7[0] = *(_DWORD *)(v8 + 16);
    v5 = CSafeElementProxy::InvokeAsync__lambda_c6648f0d29c9d6b65d754b6132f91733___(v4, v7, v8);
    if ( v5 >= 0 )
      return v5;
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[7] & 2) != 0 )
    WPP_SF_Dd(74, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v3[4], (int)v3[5], a2, a3);
  return v5;
}
