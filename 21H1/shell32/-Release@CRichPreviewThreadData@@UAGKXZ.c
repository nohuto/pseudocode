/*
 * XREFs of ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0
 * Callers:
 *     ??1CPreviewHost@@AAE@XZ @ 0x698C2F30 (--1CPreviewHost@@AAE@XZ.c)
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?Unload@CPreviewHost@@UAGJXZ @ 0x69C5A4C0 (-Unload@CPreviewHost@@UAGJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 *     ?_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z @ 0x69C5A659 (-_FindInCache@CPreviewHost@@AAEPAVCRichPreviewThreadData@@ABU_GUID@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AAEXXZ @ 0x69C5A70B (-_UnloadCachedResources@CPreviewHost@@AAEXXZ.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PAPAV1@@Z @ 0x69C64069 (-CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@.c)
 * Callees:
 *     ??_GCRichPreviewThreadData@@AAEPAXI@Z @ 0x69C63EF4 (--_GCRichPreviewThreadData@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CRichPreviewThreadData::Release(CRichPreviewThreadData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CRichPreviewThreadData::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
