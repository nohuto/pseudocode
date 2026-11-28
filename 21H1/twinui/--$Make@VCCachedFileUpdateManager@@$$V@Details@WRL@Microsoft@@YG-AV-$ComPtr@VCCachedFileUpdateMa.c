/*
 * XREFs of ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x103293E1
 * Callers:
 *     ??R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ @ 0x1032A908 (--R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdateManager@@QAE@XZ @ 0x10329F34 (--0CCachedFileUpdateManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1032CA40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_1032CA40.c)
 */

CCachedFileUpdateManager **__thiscall Microsoft::WRL::Details::Make<CCachedFileUpdateManager,>(
        CCachedFileUpdateManager **this)
{
  CCachedFileUpdateManager *v2; // eax
  CCachedFileUpdateManager *updated; // edi

  *this = 0;
  v2 = (CCachedFileUpdateManager *)operator new(0xD0u);
  if ( v2 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((char *)*this + 8);
    *this = updated;
  }
  return this;
}
