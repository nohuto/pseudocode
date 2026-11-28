/*
 * XREFs of ?Release@CAppCrusherPopup@@UAGKXZ @ 0x101B3D10
 * Callers:
 *     ?Release@CAppCrusherPopup@@W3AGKXZ @ 0x10155620 (-Release@CAppCrusherPopup@@W3AGKXZ.c)
 *     ?Release@CAppCrusherPopup@@WBA@AGKXZ @ 0x10155630 (-Release@CAppCrusherPopup@@WBA@AGKXZ.c)
 *     ?Release@CAppCrusherPopup@@WBE@AGKXZ @ 0x10155640 (-Release@CAppCrusherPopup@@WBE@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppCrusherPopup::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::Release(this);
}
