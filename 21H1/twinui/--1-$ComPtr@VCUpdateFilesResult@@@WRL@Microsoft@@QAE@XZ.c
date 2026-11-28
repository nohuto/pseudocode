/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QAE@XZ @ 0x1032A3CF
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A4670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpda_ea_101A4670.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>(unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release(result + 8);
  }
  return result;
}
