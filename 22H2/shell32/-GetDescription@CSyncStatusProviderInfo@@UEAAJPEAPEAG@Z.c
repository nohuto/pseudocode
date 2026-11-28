/*
 * XREFs of ?GetDescription@CSyncStatusProviderInfo@@UEAAJPEAPEAG@Z @ 0x18058DD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncStatusProviderInfo::GetDescription(const WCHAR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this + 296, a2);
}
