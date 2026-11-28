/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ @ 0x698B71F2 (-_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ.c)
 *     ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930 (-SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AAEPAVCProperTreeHost@@XZ @ 0x698B7F5B (-_FindFolderTreeHost@CProperTreeModuleInner@@AAEPAVCProperTreeHost@@XZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x698F8B77 (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetInitialSize@CDUISizerElement@@QAEJH@Z @ 0x69BEAFDE (-SetInitialSize@CDUISizerElement@@QAEJH@Z.c)
 */

int __stdcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *punk)
{
  IUnknown *v2; // edi
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  struct CProperTreeHost *FolderTreeHost; // eax
  CProperTreeHost *v7; // ecx
  IUnknown **v8; // eax
  unsigned __int16 v9; // ax
  IUnknown *Descendent; // eax
  IUnknown *v11; // eax
  int v13; // eax
  char v14; // al
  bool v15; // zf
  DirectUI::HWNDHost *v16; // ecx
  struct IStream *v17; // [esp+0h] [ebp-20h]
  struct IUnknown *v18; // [esp+4h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-14h]
  void *ppvOut; // [esp+10h] [ebp-10h] BYREF
  IUnknown *v21; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v22; // [esp+18h] [ebp-8h] BYREF

  v2 = punk;
  v22 = (unsigned int)punk;
  IUnknown_Set((IUnknown **)this + 1, punk);
  v3 = (CProperTreeModuleInner *)((char *)this - 136);
  CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 136));
  SafeRelease<IPropertyBag>((char *)this + 20);
  SafeRelease<IPropertyBag>((char *)this + 24);
  if ( punk )
  {
    IUnknown_QueryService(
      punk,
      &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
      &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0
      && CElementWithSite::GetPersistStream(
           (CProperTreeModuleInner *)((char *)this - 136),
           2u,
           0,
           (struct IStream **)&v21) >= 0 )
    {
      IUnknown_LoadFromStream(v17, v18);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v21->Release)(v21->Release, v21);
      v3 = (CProperTreeModuleInner *)((char *)this - 136);
    }
  }
  v4 = StrToID(L"ProperTreeHeaderExpand");
  *((_DWORD *)this + 10) = DirectUI::Element::FindDescendent(v3, v4);
  v5 = StrToID(L"ProperTreeHeaderCollapse");
  *((_DWORD *)this + 11) = DirectUI::Element::FindDescendent(v3, v5);
  FolderTreeHost = CProperTreeModuleInner::_FindFolderTreeHost(v3);
  v7 = FolderTreeHost;
  *((_DWORD *)this + 13) = FolderTreeHost;
  if ( FolderTreeHost )
  {
    v21 = (IUnknown *)*((_DWORD *)this + 6);
    v8 = (IUnknown **)((char *)FolderTreeHost + 296);
    v19 = (int)v7 + 296;
    if ( *((_DWORD *)v7 + 74) )
    {
      CProperTreeHost::_IsAppLocationsExpanded(v7);
      v8 = (IUnknown **)v19;
    }
    IUnknown_Set(v8, v21);
    CProperTreeHost::SetSite((CProperTreeHost *)(*((_DWORD *)this + 13) + 208), punk);
  }
  v9 = StrToID(L"ProperTreeExpandoSizer");
  Descendent = (IUnknown *)DirectUI::Element::FindDescendent(v3, v9);
  v21 = Descendent;
  if ( !Descendent
    || (v13 = ((int (__thiscall *)(IUnknown *))Descendent->__vftable[11].Release)(v21),
        v14 = (*(int (__thiscall **)(int, void *))(*(_DWORD *)v13 + 40))(v13, CDUISizerElement::Class),
        v2 = (IUnknown *)v22,
        v15 = v14 == 0,
        v11 = v21,
        v15) )
  {
    v11 = 0;
  }
  *((_DWORD *)this + 12) = v11;
  if ( v11
    && IUnknown_QueryService(
         v2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 32))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 32),
      ppvOut,
      &v22);
    if ( (v22 & 2) != 0 )
    {
      v16 = (DirectUI::HWNDHost *)*((_DWORD *)this + 13);
      if ( v16 )
        DirectUI::HWNDHost::GetHWND(v16);
      SHLogicalToPhysicalDPI(0, (int *)v17, (int *)v18);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 12), 76);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
