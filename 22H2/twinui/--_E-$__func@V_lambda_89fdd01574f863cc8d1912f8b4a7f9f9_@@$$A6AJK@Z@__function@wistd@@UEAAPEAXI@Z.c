/*
 * XREFs of ??_E?$__func@V_lambda_89fdd01574f863cc8d1912f8b4a7f9f9_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180191990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall wistd::__function::__func<_lambda_89fdd01574f863cc8d1912f8b4a7f9f9_,long (unsigned long)>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
