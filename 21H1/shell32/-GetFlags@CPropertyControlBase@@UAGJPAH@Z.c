/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UAGJPAH@Z @ 0x69970FB0
 * Callers:
 *     ?GetFlags@CPropertyControlBase@@W3AGJPAH@Z @ 0x699A8630 (-GetFlags@CPropertyControlBase@@W3AGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 12);
  return 0;
}
