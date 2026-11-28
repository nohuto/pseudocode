/*
 * XREFs of ?Initialize@CExtractConstIcon@@UAGJPAUIShellItem@@K@Z @ 0x69CB1740
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __stdcall CExtractConstIcon::Initialize(LPITEMIDLIST *this, IUnknown *punk, unsigned int a3)
{
  return SHGetIDListFromObject(punk, this + 268);
}
