/*
 * XREFs of ?Init@CTryHarderFactory@@UAGJPAUIShellItem@@PBG@Z @ 0x69A86DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderFactory::Init(CTryHarderFactory *this, IUnknown *punk, LPCWSTR psz)
{
  IUnknown_Set((IUnknown **)this + 2, punk);
  return SHStrDupW(psz, (LPWSTR *)this + 3);
}
