/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QAE@XZ @ 0x10239505
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100E97D8 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<EnterpriseChromeServiceProvider>::~ComPtr<EnterpriseChromeServiceProvider>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release(result);
  }
  return result;
}
