/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AAEJXZ @ 0x69BF7D19 (-_SaveToStream@CDetailsContainer@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0 (-GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z.c)
 *     ?GetClassInfoW@CDUISizerElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996BEF0 (-GetClassInfoW@CDUISizerElement@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CProperTreeModuleInner@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996CA60 (-GetClassInfoW@CProperTreeModuleInner@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CElementWithSite::GetPersistStream@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        unsigned int a3,
        unsigned int a4,
        struct IStream **a5)
{
  int v6; // edi
  IUnknown_vtbl *v7; // esi
  struct DirectUI::IClassInfo *ClassInfoW; // eax
  const unsigned __int16 *v9; // edi
  ATOM ID; // ax
  int (*v11)(CDUIViewFrame *__hidden, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, struct IStream **); // esi
  int PersistStream; // eax
  signed int LastError; // eax
  int v15; // [esp-4h] [ebp-220h]
  void *ppvOut; // [esp+8h] [ebp-214h] BYREF
  struct IStream **v17; // [esp+Ch] [ebp-210h]
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  v17 = a5;
  *a5 = 0;
  v6 = IUnknown_QueryService(this[35], &IID_IFrameManager, &_GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v6 >= 0 )
  {
    v15 = a2;
    v7 = (*this)[35].__vftable;
    if ( v7 == (IUnknown_vtbl *)CDUISizerElement::GetClassInfoW )
    {
      ClassInfoW = CDUISizerElement::GetClassInfoW((CDUISizerElement *)this);
    }
    else if ( v7 == (IUnknown_vtbl *)CProperTreeModuleInner::GetClassInfoW )
    {
      ClassInfoW = CProperTreeModuleInner::GetClassInfoW((CProperTreeModuleInner *)this);
    }
    else
    {
      ClassInfoW = (struct DirectUI::IClassInfo *)((int (__thiscall *)(IUnknown **, int))v7)(this, v15);
    }
    v9 = (const unsigned __int16 *)(*(int (__thiscall **)(struct DirectUI::IClassInfo *, int))(*(_DWORD *)ClassInfoW + 32))(
                                     ClassInfoW,
                                     v15);
    ID = DirectUI::Element::GetID((DirectUI::Element *)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      v11 = *(int (**)(CDUIViewFrame *__hidden, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, struct IStream **))(*(_DWORD *)ppvOut + 20);
      if ( v11 == CDUIViewFrame::GetPersistStream )
        PersistStream = CDUIViewFrame::GetPersistStream((CDUIViewFrame *)ppvOut, a3, v9, Buffer, a4, v17);
      else
        PersistStream = ((int (__thiscall *)(int (*)(CDUIViewFrame *__hidden, int, const unsigned __int16 *, const unsigned __int16 *, unsigned int, struct IStream **), void *, unsigned int, const unsigned __int16 *, WCHAR *, unsigned int, struct IStream **))v11)(
                          v11,
                          ppvOut,
                          a3,
                          v9,
                          Buffer,
                          a4,
                          v17);
      v6 = PersistStream;
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v6;
}
