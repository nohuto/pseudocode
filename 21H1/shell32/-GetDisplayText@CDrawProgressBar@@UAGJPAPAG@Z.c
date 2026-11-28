/*
 * XREFs of ?GetDisplayText@CDrawProgressBar@@UAGJPAPAG@Z @ 0x69B0D170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDrawProgressBar::GetDisplayText(CDrawProgressBar *this, PWSTR *ppszDisplay)
{
  return PSFormatForDisplayAlloc(
           (const PROPERTYKEY *const)((char *)this + 8),
           (const PROPVARIANT *const)this + 4,
           *((PROPDESC_FORMAT_FLAGS *)this + 7),
           ppszDisplay);
}
