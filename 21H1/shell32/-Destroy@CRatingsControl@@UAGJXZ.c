/*
 * XREFs of ?Destroy@CRatingsControl@@UAGJXZ @ 0x69BB9E00
 * Callers:
 *     ?Destroy@CRatingsControl@@W3AGJXZ @ 0x699AFCB0 (-Destroy@CRatingsControl@@W3AGJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 */

int __stdcall CRatingsControl::Destroy(CRatingsControl *this)
{
  *((_DWORD *)this + 15) = 1;
  SafeDestroyWindow((HWND *)this + 16);
  *((_DWORD *)this + 40) = 0;
  return 0;
}
