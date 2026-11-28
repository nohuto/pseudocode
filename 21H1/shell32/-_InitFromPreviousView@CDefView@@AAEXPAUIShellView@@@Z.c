/*
 * XREFs of ?_InitFromPreviousView@CDefView@@AAEXPAUIShellView@@@Z @ 0x6996CA86
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_InitFromPreviousView(CDefView *this, IUnknown *punk)
{
  char v3; // al
  void (__thiscall *v4)(_DWORD, _DWORD, unsigned int *, unsigned int); // ecx
  unsigned int v5[5]; // [esp+10h] [ebp-34h] BYREF
  unsigned int v6; // [esp+24h] [ebp-20h] BYREF
  void *v7; // [esp+28h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v9[4]; // [esp+30h] [ebp-14h] BYREF
  int v10; // [esp+40h] [ebp-4h]

  if ( punk && !*((_DWORD *)this + 231) )
  {
    v7 = 0;
    v10 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
           punk->QueryInterface,
           punk,
           &_GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
           &v7) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           &v6) >= 0 )
    {
      ppvOut = 0;
      LOBYTE(v10) = 1;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_ViewSettings,
             &_GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             &ppvOut) >= 0 )
      {
        v3 = v6;
        if ( (v6 & 2) != 0 )
        {
          v9[0] = 0;
          LOBYTE(v10) = 2;
          if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, unsigned int *))(*(_DWORD *)ppvOut + 40))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 40),
                 ppvOut,
                 &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 v9) >= 0 )
            (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 211) + 44))(
              *(_DWORD *)(**((_DWORD **)this + 211) + 44),
              *((_DWORD *)this + 211),
              v9[0]);
          LOBYTE(v10) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
          v3 = v6;
        }
        if ( (v3 & 1) != 0
          && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               v5,
               v9) >= 0 )
        {
          v4 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int))(**((_DWORD **)this + 211) + 16);
          v4(v4, *((_DWORD *)this + 211), v5, v9[0]);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    }
    v10 = 3;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
}
