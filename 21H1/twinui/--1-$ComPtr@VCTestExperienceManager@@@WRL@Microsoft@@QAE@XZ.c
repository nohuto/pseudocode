/*
 * XREFs of ??1?$ComPtr@VCTestExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x10241D8E
 * Callers:
 *     ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10241C6E (--$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10242110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNoti.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CTestExperienceManager>::~ComPtr<CTestExperienceManager>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSessionNotification,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
