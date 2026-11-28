/*
 * XREFs of ?Window_IsLFNAware@@YGHPAUHWND__@@@Z @ 0x69AA16AD
 * Callers:
 *     ?GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z @ 0x69C6F347 (-GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z.c)
 *     ?HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z @ 0x69C6FBEC (-HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall Window_IsLFNAware(HWND this)
{
  return (unsigned __int16)GetWindowLongW(this, -6) == 0;
}
