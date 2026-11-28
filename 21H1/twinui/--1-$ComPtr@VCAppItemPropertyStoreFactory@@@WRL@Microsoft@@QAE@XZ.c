/*
 * XREFs of ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QAE@XZ @ 0x1013D674
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ.c)
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(result);
  }
  return result;
}
