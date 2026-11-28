/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AAEJXZ @ 0x698DB986 (-_InitDropTarget@CDefFolderMenu@@AAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D (_SimulateDropWithPasteSucceeded@28.c)
 *     wil::details::ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___::_ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___ @ 0x69A759C3 (wil--details--ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___--_ScopeExitFn__lambda_b0bc.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YGJPAUIDataObject@@PAUIDropTarget@@@Z @ 0x69A770CB (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YGJPAUIDataObject@@PAUIDropTarget@@@Z.c)
 *     ?_GetClipboard@@YGJPAPAUIDataObject@@@Z @ 0x69A776E9 (-_GetClipboard@@YGJPAPAUIDataObject@@@Z.c)
 */

void *__thiscall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // eax
  void *inited; // eax
  void *Clipboard; // esi
  int v7; // ecx
  IDataObject_vtbl *v8; // esi
  int (__thiscall ***v9)(_DWORD, _DWORD, GUID *, void **); // edx
  IDataObject_vtbl *v10; // edi
  int v11; // ecx
  struct IDropTarget *v13; // [esp+0h] [ebp-38h]
  char *v14; // [esp+4h] [ebp-34h]
  const unsigned __int16 *v15; // [esp+8h] [ebp-30h]
  HCURSOR hCursor; // [esp+14h] [ebp-24h]
  struct IDataObject v17; // [esp+1Ch] [ebp-1Ch] BYREF
  char v18; // [esp+20h] [ebp-18h] BYREF
  char v19; // [esp+21h] [ebp-17h]
  EdpHelpers *v20[4]; // [esp+24h] [ebp-14h] BYREF
  int v21; // [esp+34h] [ebp-4h]

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  v19 = 1;
  v21 = 0;
  inited = (void *)CDefFolderMenu::_InitDropTarget(this);
  Clipboard = inited;
  if ( (int)inited >= 0 )
  {
    v20[0] = 0;
    LOBYTE(v21) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
    Clipboard = (void *)_GetClipboard((LPDATAOBJECT *)v20);
    if ( (int)Clipboard < 0 )
      goto LABEL_10;
    v8 = DataObj_GetBlob(word_69D42814, v20[0], &v17, 4u, v13, (unsigned int)v14) >= 0
       ? v17.__vftable
       : (IDataObject_vtbl *)5;
    Fire_ExplorerTelemetryFromSiteWithDataObject(*((_DWORD *)this + 1), (a3 != 0) + 12320, v7, (IDataObject *)v20[0]);
    v9 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 14);
    v17.__vftable = (IDataObject_vtbl *)(a3 != 0 ? 32781 : 1);
    v10 = (IDataObject_vtbl *)((unsigned int)v8 & (a3 != 0 ? 4 : -5));
    Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard((int)v20[0], v9);
    if ( (int)Clipboard >= 0
      && (Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                        *((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 14),
                        a2,
                        v20[0],
                        0,
                        v13,
                        (struct IDataObject *)v14,
                        v15),
          (int)Clipboard >= 0)
      && (Clipboard = (void *)SimulateDropWithPasteSucceeded(
                                *((struct IDataObject **)this + 14),
                                v20[0],
                                Clipboard,
                                (struct IDropTarget *)v17.__vftable,
                                v11,
                                v10,
                                *((IUnknown **)this + 35),
                                1),
          (int)Clipboard >= 0) )
    {
      SetCursor(hCursor);
      v19 = 0;
      Clipboard = 0;
    }
    else
    {
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
        Clipboard,
        (unsigned int)v13,
        v14,
        (int)v15);
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
      inited,
      (unsigned int)v13,
      v14,
      (int)v15);
  }
  wil::details::ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___::_ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___(&v18);
  return Clipboard;
}
