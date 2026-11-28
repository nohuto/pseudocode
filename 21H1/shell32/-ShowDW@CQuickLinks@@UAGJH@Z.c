/*
 * XREFs of ?ShowDW@CQuickLinks@@UAGJH@Z @ 0x69CD40E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowDW@CISFBand@@UAGJH@Z @ 0x69CCF7C0 (-ShowDW@CISFBand@@UAGJH@Z.c)
 *     ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386 (-_InternalInit@CQuickLinks@@AAEJXZ.c)
 */

int __stdcall CQuickLinks::ShowDW(CQuickLinks *this, int a2)
{
  if ( a2 )
    CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 8));
  return CISFBand::ShowDW(this, a2);
}
