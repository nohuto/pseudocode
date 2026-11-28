/*
 * XREFs of ?IsSupported@CDeviceSettingsProvider@@UAGJKPBGPAH@Z @ 0x1035B410
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDeviceSettingsProvider@@AAEJK@Z @ 0x1035B207 (-Initialize@CDeviceSettingsProvider@@AAEJK@Z.c)
 */

HRESULT __stdcall CDeviceSettingsProvider::IsSupported(
        CDeviceSettingsProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  HRESULT result; // eax

  *a4 = 0;
  if ( !a3 )
    return -2147024809;
  result = CDeviceSettingsProvider::Initialize(this, a2);
  if ( result >= 0 )
    *a4 = *((_DWORD *)this + 8) != 0;
  return result;
}
