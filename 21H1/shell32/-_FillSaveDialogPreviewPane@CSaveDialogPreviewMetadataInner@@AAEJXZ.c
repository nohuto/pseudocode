/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AAEJXZ @ 0x698BC34D
 * Callers:
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z @ 0x698B74C0 (-SetSite@CSaveDialogPreviewMetadataInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UAGJXZ @ 0x698FA1B0 (-OnContentsChanged@CSaveDialogPreviewMetadataInner@@UAGJXZ.c)
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UAGJXZ @ 0x69BEAB60 (-OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UAGJXZ.c)
 *     ?OnTypeChange@CSaveDialogPreviewMetadataInner@@UAGJPAUIFileDialog@@@Z @ 0x69BEADF0 (-OnTypeChange@CSaveDialogPreviewMetadataInner@@UAGJPAUIFileDialog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ @ 0x698EBA90 (-_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // ecx
  IUnknown *v5; // esi
  unsigned int v6; // edx
  struct DirectUI::DUIXmlParser *v8; // [esp+30h] [ebp-50h]
  bool v9; // [esp+34h] [ebp-4Ch]
  unsigned int StackCookie; // [esp+3Ch] [ebp-44h]
  IUnknown *StackCookie_4; // [esp+40h] [ebp-40h] BYREF
  void *v12; // [esp+44h] [ebp-3Ch] BYREF
  void *v13; // [esp+48h] [ebp-38h] BYREF
  struct tagPROPVARIANT *v14; // [esp+4Ch] [ebp-34h] BYREF
  void *ppvOut; // [esp+50h] [ebp-30h] BYREF
  unsigned int v16; // [esp+54h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+58h] [ebp-28h] BYREF
  unsigned int v18[5]; // [esp+68h] [ebp-18h] BYREF

  v2 = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(
           this[35],
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v2 >= 0 )
    {
      StackCookie_4 = 0;
      v12 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, void *, IUnknown **, void **))(*(_DWORD *)ppvOut + 48))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 48),
             ppvOut,
             &StackCookie_4,
             &v12);
      v16 = 0;
      v2 = v3;
      if ( v3 >= 0
        && ((*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 12))(
              *(_DWORD *)(*(_DWORD *)v12 + 12),
              v12,
              &v16),
            v16) )
      {
        v2 = DUI_CreateParserFromResource(g_hinst, 8, 1, v4, 0, &v14);
        if ( v2 >= 0 )
        {
          v5 = StackCookie_4;
          IUnknown_Set(this + 45, 0);
          IUnknown_Set(this + 46, v5);
          v6 = 0;
          for ( StackCookie = 0; v6 < v16; StackCookie = v6 )
          {
            v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v12 + 16))(
                   *(_DWORD *)(*(_DWORD *)v12 + 16),
                   v12,
                   v6,
                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v13);
            if ( v2 >= 0 )
            {
              v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
                     *(_DWORD *)(*(_DWORD *)v13 + 12),
                     v13,
                     v18);
              if ( v2 >= 0 )
              {
                v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *, PROPVARIANT *))StackCookie_4->__vftable[1].Release)(
                       StackCookie_4->__vftable[1].Release,
                       StackCookie_4,
                       v18,
                       &pvar);
                if ( v2 >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)&pvar, 0, v14, 0, v8, v9);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            }
            v6 = StackCookie + 1;
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v14);
        }
      }
      else
      {
        IUnknown_Set(this + 45, 0);
        IUnknown_Set(this + 46, 0);
      }
      SafeRelease<IBrowserProgressSessionProvider>((int *)&StackCookie_4);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return v2;
}
