/*
 * XREFs of ??1?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QAE@XZ @ 0x1032A3BC
 * Callers:
 *     ??R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ @ 0x1032A908 (--R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1032CA40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_1032CA40.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::~ComPtr<CCachedFileUpdateManager>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(result + 8);
  }
  return result;
}
