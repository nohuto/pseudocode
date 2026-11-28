/*
 * XREFs of ?Invoke@CSortOrderCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CSortOrderCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  int v4; // eax
  IUnknown *v5; // ecx
  IUnknown *v6; // ecx
  LPARAM v8; // [esp+0h] [ebp-2Ch]
  HWND hWnd; // [esp+10h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-18h] BYREF
  void *v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  ppvOut = 0;
  v12 = 0;
  v3 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &_GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           &hWnd);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( this[14] == (IUnknown *)-1 )
      {
        v6 = this[13];
        if ( v6 )
        {
          if ( v6 == (IUnknown *)1 )
            v4 = 30209;
        }
        else
        {
          v4 = 31489;
        }
      }
      else if ( this[14] == (IUnknown *)1 )
      {
        v5 = this[13];
        if ( v5 )
        {
          if ( v5 == (IUnknown *)1 )
            v4 = 30208;
        }
        else
        {
          v4 = 31488;
        }
      }
      SendMessageW(hWnd, 0x111u, (unsigned int)v4, v8);
      v11[0] = 0;
      LOBYTE(v12) = 1;
      if ( IUnknown_QueryService(
             *(this - 1),
             &_GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &_GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             v11) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v11[0] + 12))(
          *(_DWORD *)(*(_DWORD *)v11[0] + 12),
          v11[0],
          0);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v3;
}
