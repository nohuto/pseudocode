/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6DB9C (-_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     ?_GetKeyState@CSendToMenu@@AAEKXZ @ 0x69C6D934 (-_GetKeyState@CSendToMenu@@AAEKXZ.c)
 */

void *__thiscall CSendToMenu::_DoDragDrop(int this, EdpHelpers *a2, IUnknown *punk, int a4, int a5, const HKEY__ *a6)
{
  CSendToMenu *v7; // ecx
  void *v8; // esi
  unsigned int KeyState; // ebx
  const struct _GUID *v11; // [esp+0h] [ebp-34h]
  struct IDropTarget *v12; // [esp+0h] [ebp-34h]
  void **v13; // [esp+4h] [ebp-30h]
  struct IDataObject *v14; // [esp+4h] [ebp-30h]
  const unsigned __int16 *v15; // [esp+8h] [ebp-2Ch]
  struct IDataObject v17; // [esp+1Ch] [ebp-18h] BYREF
  EdpHelpers *v18[5]; // [esp+20h] [ebp-14h] BYREF

  v18[0] = 0;
  v18[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  v8 = (void *)UnMarshalFromGIT((int)&_GUID_0000010e_0000_0000_c000_000000000046, *(_DWORD *)(this + 32), v18, v11, v13);
  if ( a5 )
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(_DWORD *)(this + 4), a5, (int)v7, (IDataObject *)v18[0]);
  if ( (int)v8 < 0 )
    goto LABEL_8;
  KeyState = CSendToMenu::_GetKeyState(v7);
  if ( KeyState == 1 )
  {
    KeyState = 9;
    v17.__vftable = (IDataObject_vtbl *)1;
    DataObj_SetBlob(&v17, 4u, v12, (unsigned int)v14);
  }
  v8 = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(punk, a2, v18[0], a6, v12, v14, v15);
  if ( (int)v8 >= 0
    && (*(_DWORD *)(this + 44) = a2,
        IUnknown_SetSite(punk, (IUnknown *)this),
        v8 = (void *)SHSimulateDrop(punk, v18[0], KeyState, 0, 0),
        IUnknown_SetSite(punk, 0),
        (int)v8 >= 0) )
  {
    if ( v8 == (void *)1 )
      _ShellMessageBoxW(g_hinst, (HWND)a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
  }
  else
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp",
      v8,
      (unsigned int)v12,
      (const char *)v14,
      (int)v15);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return v8;
}
