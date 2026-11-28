/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@Z @ 0x698C8262
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 * Callees:
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QAEJHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAH@Z @ 0x698C82C2 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?Create@IdElement@@SGJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@PAPAV1@@Z @ 0x698C82E7 (-Create@IdElement@@SGJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@PAPAV1@@Z.c)
 *     ??_GIdElement@@QAEPAXI@Z @ 0x698EC832 (--_GIdElement@@QAEPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CCommandModuleInner::_AddTrackedElement(
        CCommandModuleInner *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  HDPA *v5; // ebx
  int inserted; // esi
  int v7; // ecx
  unsigned int v8; // ecx
  HDPA v10; // eax
  struct DirectUI::Element *v11; // [esp+0h] [ebp-Ch]
  struct IdElement **v12; // [esp+4h] [ebp-8h]
  void *p; // [esp+8h] [ebp-4h] BYREF

  v5 = (HDPA *)((char *)this + 152);
  inserted = -2147024882;
  if ( *((_DWORD *)this + 38) || (v10 = DPA_Create(4), (*v5 = v10) != 0) )
  {
    inserted = IdElement::Create(a4, (const struct _GUID *)&p, v11, v12);
    if ( inserted >= 0 )
    {
      inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                   i,
                   p,
                   v7);
      if ( inserted < 0 )
      {
        if ( p )
          IdElement::`scalar deleting destructor'((IdElement *)p, v8);
      }
    }
  }
  return inserted;
}
