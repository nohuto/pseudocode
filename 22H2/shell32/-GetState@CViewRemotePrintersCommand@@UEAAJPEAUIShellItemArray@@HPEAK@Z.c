/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18027F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x1802844D8 (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewRemotePrintersCommand::GetState(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int FolderFromSelection; // ebx
  __int64 v6; // rax
  struct IShellFolder *v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  v8 = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, &v8);
  if ( FolderFromSelection >= 0 )
  {
    if ( v8 )
    {
      FolderFromSelection = IUnknown_GetClassID(v8, v9);
      if ( FolderFromSelection >= 0 )
      {
        v6 = v9[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( v9[0] == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v6 = v9[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( !v6 )
          *a4 = 0;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)FolderFromSelection;
}
