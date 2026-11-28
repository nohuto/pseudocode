/*
 * XREFs of ?IsSupported@CSyncSettingsProvider@@UAGJKPBGPAH@Z @ 0x1035BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSyncSettingsProvider@@AAEJK@Z @ 0x1035BAA1 (-Initialize@CSyncSettingsProvider@@AAEJK@Z.c)
 */

HRESULT __stdcall CSyncSettingsProvider::IsSupported(
        CSyncSettingsProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  HRESULT result; // eax

  *a4 = 0;
  if ( !a3 )
    return -2147024809;
  result = CSyncSettingsProvider::Initialize(this, a2);
  if ( result >= 0 )
    *a4 = *((unsigned __int8 *)this + 13);
  return result;
}
