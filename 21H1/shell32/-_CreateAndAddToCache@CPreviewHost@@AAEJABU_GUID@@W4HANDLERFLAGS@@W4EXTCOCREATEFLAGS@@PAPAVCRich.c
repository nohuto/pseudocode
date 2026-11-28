/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8
 * Callers:
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU_ITEMID_CHILD@@PAH@Z @ 0x69A5E9CA (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PAPAV1@@Z @ 0x69C64069 (-CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

int __thiscall CPreviewHost::_CreateAndAddToCache(HDPA *this, int a2, int a3, int a4, volatile signed __int32 **a5)
{
  int inserted; // edi
  HDPA *v7; // edi
  struct _DPA *v8; // eax
  int v9; // ecx
  CRichPreviewThreadData *Ptr; // eax
  CRichPreviewThreadData *v11; // eax
  volatile signed __int32 *v12; // esi
  INT_PTR v14; // [esp-4h] [ebp-14h]
  INT_PTR v15; // [esp-4h] [ebp-14h]
  void *p; // [esp+Ch] [ebp-4h] BYREF

  *a5 = 0;
  inserted = CRichPreviewThreadData::CreateInstance(this[3], this[10], a2, a3, this, this[9], &p);
  if ( inserted >= 0 )
  {
    v7 = this + 8;
    v8 = this[8];
    if ( v8 )
      v9 = *(_DWORD *)v8;
    else
      v9 = 0;
    if ( v9 == 4 )
    {
      LODWORD(v14) = 3;
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(v8, v14);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0, 0);
      LODWORD(v15) = 3;
      v11 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*v7, v15);
      CRichPreviewThreadData::Release(v11);
      g_pfn_DPA_DeletePtr(*v7, 3);
    }
    v12 = (volatile signed __int32 *)p;
    inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(v7, v9, p, v9);
    if ( inserted < 0 )
    {
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)v12);
    }
    else
    {
      _InterlockedIncrement(v12 + 1);
      *a5 = v12;
    }
  }
  return inserted;
}
