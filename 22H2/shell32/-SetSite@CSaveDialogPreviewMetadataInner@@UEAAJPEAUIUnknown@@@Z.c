/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800E2ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1800E1BBC (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1801021C0 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x18010FA18 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  int v5; // eax
  void *v6; // rcx
  DirectUI::Element *Root; // rbx
  unsigned __int16 v8; // ax
  CDUISizerElement *Descendent; // rax
  CDUISizerElement *v10; // rbx
  int v11; // edx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h] BYREF

  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 168) & -(__int64)(this != (CSaveDialogPreviewMetadataInner *)208),
           (char *)this + 184);
    v6 = ppvOut;
    *((_DWORD *)this + 47) = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 40LL))(v13, &v14) >= 0 && (v14 & 0x800) == 0 )
    {
      Root = DirectUI::Element::GetRoot((CSaveDialogPreviewMetadataInner *)((char *)this - 208));
      v8 = StrToID(L"CommonItemDialogSizer");
      Descendent = DirectUI::Element::FindDescendent(Root, v8);
      v10 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 0x41u);
        CDUISizerElement::SetMinSize(v10, v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((CSaveDialogPreviewMetadataInner *)((char *)this - 208));
  return 0LL;
}
