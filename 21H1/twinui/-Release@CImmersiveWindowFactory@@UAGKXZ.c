/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UAGKXZ @ 0x103D86F0
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W3AGKXZ @ 0x10162BC0 (-Release@CImmersiveWindowFactory@@W3AGKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WBI@AGKXZ @ 0x10162BD0 (-Release@CImmersiveWindowFactory@@WBI@AGKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WCE@AGKXZ @ 0x10162BE0 (-Release@CImmersiveWindowFactory@@WCE@AGKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WCI@AGKXZ @ 0x10162BF0 (-Release@CImmersiveWindowFactory@@WCI@AGKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WGM@AGKXZ @ 0x10162C00 (-Release@CImmersiveWindowFactory@@WGM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CImmersiveWindowFactory::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(this);
}
