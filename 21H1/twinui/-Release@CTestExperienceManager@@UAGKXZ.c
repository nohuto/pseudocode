/*
 * XREFs of ?Release@CTestExperienceManager@@UAGKXZ @ 0x10242170
 * Callers:
 *     ?Release@CTestExperienceManager@@W3AGKXZ @ 0x1015B1F0 (-Release@CTestExperienceManager@@W3AGKXZ.c)
 *     ?Release@CTestExperienceManager@@W7AGKXZ @ 0x1015B200 (-Release@CTestExperienceManager@@W7AGKXZ.c)
 *     ?Release@CTestExperienceManager@@WM@AGKXZ @ 0x1015B210 (-Release@CTestExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CTestExperienceManager::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSessionNotification,Microsoft::WRL::FtmBase>::Release(this);
}
