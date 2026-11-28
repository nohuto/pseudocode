/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z @ 0x698B74C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetInitialSize@CDUISizerElement@@QAEJH@Z @ 0x69BEAFDE (-SetInitialSize@CDUISizerElement@@QAEJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QAEJH@Z @ 0x69BEB021 (-SetMinSize@CDUISizerElement@@QAEJH@Z.c)
 */

int __stdcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  DirectUI::Element *Root; // esi
  unsigned __int16 v4; // ax
  CDUISizerElement *Descendent; // eax
  CDUISizerElement *v6; // esi
  int v7; // ecx
  IUnknown *v8; // [esp-4h] [ebp-20h]
  void *v9; // [esp+Ch] [ebp-10h] BYREF
  void *ppvOut; // [esp+10h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+14h] [ebp-8h] BYREF

  punk = a2;
  if ( *((int *)this + 28) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 32))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 32),
      ppvOut,
      *((_DWORD *)this + 27));
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v8 = punk;
  *((_DWORD *)this + 28) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, v8);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    *((_DWORD *)this + 28) = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)ppvOut + 28))(
                               *(_DWORD *)(*(_DWORD *)ppvOut + 28),
                               ppvOut,
                               this != (CSaveDialogPreviewMetadataInner *)136 ? (char *)this + 100 : 0,
                               (char *)this + 108);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &v9) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v9 + 20))(
           *(_DWORD *)(*(_DWORD *)v9 + 20),
           v9,
           &punk) >= 0
      && ((unsigned __int16)punk & 0x800) == 0 )
    {
      Root = DirectUI::Element::GetRoot((CSaveDialogPreviewMetadataInner *)((char *)this - 136));
      v4 = StrToID(L"CommonItemDialogSizer");
      Descendent = DirectUI::Element::FindDescendent(Root, v4);
      v6 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 65);
        CDUISizerElement::SetMinSize(v6, v7);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((CSaveDialogPreviewMetadataInner *)((char *)this - 136));
  return 0;
}
