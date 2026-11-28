/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ @ 0x698E0FB8
 * Callers:
 *     ?Notify@CStatusBarModuleInner@@UAGJPBG@Z @ 0x698BC100 (-Notify@CStatusBarModuleInner@@UAGJPBG@Z.c)
 *     ?LayoutInitialized@CStatusBarModuleInner@@UAGJXZ @ 0x698E0F90 (-LayoutInitialized@CStatusBarModuleInner@@UAGJXZ.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69BF7BC1 (-_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AAEXPAVElement@DirectUI@@H@Z @ 0x698E1090 (-_UpdateRadioButton@CStatusBarModuleInner@@AAEXPAVElement@DirectUI@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  int v2; // eax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  CStatusBarModuleInner *v5; // ecx
  int v6; // eax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // eax
  CStatusBarModuleInner *v9; // ecx
  int v10; // [esp-4h] [ebp-30h]
  int v11; // [esp-4h] [ebp-30h]
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-18h] BYREF
  unsigned int v14[5]; // [esp+18h] [ebp-14h] BYREF

  ppvOut = 0;
  v14[4] = 0;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 35),
         &IID_IFolderView,
         &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)ppvOut + 144))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 144),
         ppvOut,
         v14,
         &v12) >= 0 )
  {
    v2 = 0;
    *((_BYTE *)this + 201) = 1;
    if ( v14[0] == 4 )
      v2 = 8;
    v10 = v2;
    v3 = StrToID(L"ViewMode_Details");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    CStatusBarModuleInner::_UpdateRadioButton(v5, Descendent, v10);
    v6 = 0;
    if ( (v14[0] == 1 || v14[0] == 5) && v12 == 96 )
      v6 = 8;
    v11 = v6;
    v7 = StrToID(L"ViewMode_LargeIcons");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    CStatusBarModuleInner::_UpdateRadioButton(v9, v8, v11);
    *((_BYTE *)this + 201) = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
}
