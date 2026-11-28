/*
 * XREFs of ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QAEJPBG0@Z @ 0x103D9653
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCDeviceActivatedEventArgs@@AAPBG1@Z @ 0x101C90D1 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCD.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 */

int __thiscall CDeviceActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int result; // eax

  if ( a2 )
    result = Windows::Internal::String::_InitializeHelper(this + 40, (const WCHAR *)a2);
  else
    result = -2147467261;
  if ( result >= 0 )
  {
    if ( a3 )
      return Windows::Internal::String::_InitializeHelper(this + 41, (const WCHAR *)a3);
    else
      return -2147467261;
  }
  return result;
}
