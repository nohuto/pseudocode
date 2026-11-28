/*
 * XREFs of ?Release@CAppInstanceFolder@@UAGKXZ @ 0x10304DA0
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBA@AGKXZ @ 0x1015E9C0 (-Release@CAppInstanceFolder@@WBA@AGKXZ.c)
 *     ?Release@CAppInstanceFolder@@WBM@AGKXZ @ 0x1015E9D0 (-Release@CAppInstanceFolder@@WBM@AGKXZ.c)
 *     ?Release@CAppInstanceFolder@@WM@AGKXZ @ 0x1015E9E0 (-Release@CAppInstanceFolder@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceFolder::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(this);
}
