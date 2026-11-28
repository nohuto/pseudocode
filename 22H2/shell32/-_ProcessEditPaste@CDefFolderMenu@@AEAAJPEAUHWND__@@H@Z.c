/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180252F78
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800BF290 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180021168 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x180208718 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180208B14 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     SimulateDropWithPasteSucceeded @ 0x18023E520 (SimulateDropWithPasteSucceeded.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x180251DD0 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180252740 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  char v8; // di
  int inited; // eax
  unsigned int v10; // ebx
  int Clipboard; // eax
  __int64 v12; // rdx
  int DWORD; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  struct IDropTarget *v17; // r8
  const struct _POINTL *v18; // r9
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = 1;
  inited = CDefFolderMenu::_InitDropTarget(this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B7,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_14;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard >= 0 )
  {
    DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_1806FF72C, 5u);
    Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v14, (__int64)ppDataObj);
    v15 = a3 != 0 ? 32781 : 1;
    v16 = DWORD & (a3 != 0 ? 4 : -5);
    Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                  (EdpHelpers *)ppDataObj,
                  *((struct IDataObject **)this + 14),
                  v17);
    v10 = Clipboard;
    if ( Clipboard >= 0 )
    {
      Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                    a2,
                    *((_QWORD ***)this + 14),
                    ppDataObj,
                    0LL);
      v10 = Clipboard;
      if ( Clipboard >= 0 )
      {
        Clipboard = SimulateDropWithPasteSucceeded(
                      *((IUnknown **)this + 14),
                      ppDataObj,
                      v15,
                      v18,
                      v16,
                      *((struct IUnknown **)this + 31),
                      1);
        v10 = Clipboard;
        if ( Clipboard >= 0 )
        {
          SetCursor(v7);
          v8 = 0;
          v10 = 0;
          goto LABEL_13;
        }
        v12 = 2000LL;
      }
      else
      {
        v12 = 1998LL;
      }
    }
    else
    {
      v12 = 1994LL;
    }
  }
  else
  {
    v12 = 1977LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\defcm.cpp",
    (const char *)(unsigned int)Clipboard);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
LABEL_14:
  if ( v8 )
    MessageBeep(0);
  return v10;
}
