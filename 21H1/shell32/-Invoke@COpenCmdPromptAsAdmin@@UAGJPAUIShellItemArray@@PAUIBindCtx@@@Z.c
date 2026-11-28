/*
 * XREFs of ?Invoke@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5A420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z @ 0x69B5AB75 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z.c)
 */

int __stdcall COpenCmdPromptAsAdmin::Invoke(
        COpenCmdPromptAsAdmin *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CmdApplicationAndParams; // edi
  COpenCmdPromptAsAdmin *v4; // esi
  const WCHAR *v5; // eax
  _BYTE v7[4]; // [esp+10h] [ebp-24h] BYREF
  LPCWSTR lpParameters; // [esp+14h] [ebp-20h] BYREF
  void *v9; // [esp+18h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+20h] [ebp-14h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  CmdApplicationAndParams = -2147418113;
  if ( a2 )
  {
    v9 = 0;
    v12 = 0;
    CmdApplicationAndParams = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IEnumShellItems **), struct IShellItemArray *, void **))a2->lpVtbl->EnumItems)(
                                a2->lpVtbl->EnumItems,
                                a2,
                                &v9);
    if ( CmdApplicationAndParams >= 0 )
    {
      punk[0] = 0;
      LOBYTE(v12) = 1;
      if ( !(*(int (__thiscall **)(_DWORD, void *, int, IUnknown **, _BYTE *))(*(_DWORD *)v9 + 12))(
              *(_DWORD *)(*(_DWORD *)v9 + 12),
              v9,
              1,
              punk,
              v7) )
      {
        v4 = (COpenCmdPromptAsAdmin *)((char *)this - 8);
        do
        {
          pv = 0;
          lpParameters = 0;
          LOBYTE(v12) = 3;
          CoTaskMemFree(0);
          CoTaskMemFree(pv);
          CmdApplicationAndParams = COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
                                      v4,
                                      punk[0],
                                      (unsigned __int16 **)&pv,
                                      (unsigned __int16 **)&lpParameters);
          if ( CmdApplicationAndParams >= 0 )
          {
            if ( *((_BYTE *)this + 68) )
              v5 = 0;
            else
              v5 = L"runas";
            ShellExecuteW(0, v5, (LPCWSTR)pv, lpParameters, 0, 5);
          }
          ATL::AtlComPtrAssign(punk, 0);
          LOBYTE(v12) = 4;
          CoTaskMemFree((LPVOID)lpParameters);
          LOBYTE(v12) = 5;
          CoTaskMemFree(pv);
          LOBYTE(v12) = 1;
          v4 = (COpenCmdPromptAsAdmin *)((char *)this - 8);
        }
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, IUnknown **, _BYTE *))(*(_DWORD *)v9 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                   v9,
                   1,
                   punk,
                   v7) );
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  }
  return CmdApplicationAndParams;
}
