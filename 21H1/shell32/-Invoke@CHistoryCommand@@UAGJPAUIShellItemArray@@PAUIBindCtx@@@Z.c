/*
 * XREFs of ?Invoke@CHistoryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHistoryCommand::Invoke(CHistoryCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  LPITEMIDLIST v7; // [esp-4h] [ebp-68h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-54h] BYREF
  IUnknown *punk; // [esp+4Ch] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-14h] BYREF
  int v11; // [esp+60h] [ebp-4h]

  punk = 0;
  v11 = 0;
  v3 = -2147024809;
  if ( a2 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
           a2->lpVtbl->GetItemAt,
           a2,
           0,
           &punk);
    if ( v3 >= 0 )
    {
      ppidl = 0;
      LOBYTE(v11) = 1;
      v3 = SHGetIDListFromObject(punk, &ppidl);
      if ( v3 >= 0 )
      {
        pExecInfo.lpIDList = ppidl;
        pExecInfo.cbSize = 60;
        pExecInfo.fMask = 12;
        pExecInfo.hwnd = 0;
        pExecInfo.lpVerb = L"properties";
        pExecInfo.lpFile = 0;
        pExecInfo.lpParameters = L"Previous Versions";
        pExecInfo.lpDirectory = 0;
        pExecInfo.nShow = 1;
        pExecInfo.hInstApp = 0;
        memset(&pExecInfo.lpClass, 0, 20);
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          v3 = LastError;
          v5 = LastError < 0;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
            v5 = 1;
          }
          if ( !v5 )
            v3 = -2147467259;
        }
      }
      LOBYTE(v11) = 2;
      v7 = ppidl;
      ppidl = 0;
      CoTaskMemFree(v7);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  return v3;
}
