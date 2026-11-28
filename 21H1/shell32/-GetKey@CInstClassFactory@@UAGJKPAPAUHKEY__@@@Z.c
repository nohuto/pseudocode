/*
 * XREFs of ?GetKey@CInstClassFactory@@UAGJKPAPAUHKEY__@@@Z @ 0x69A1DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z @ 0x69981ABF (-GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69983CAA (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 */

LSTATUS __stdcall CInstClassFactory::GetKey(CInstClassFactory *this, REGSAM samDesired, HKEY *a3)
{
  LSTATUS result; // eax
  HKEY *v4; // edx
  HKEY *v5; // ecx

  *a3 = 0;
  if ( (samDesired & 0xFFFDFFE6) != 0 )
    return -2147024809;
  if ( samDesired == 16 )
    return CInstClassFactory::GetKeyForNotifications((int)this - 8, a3);
  if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator bool((_DWORD *)this + 2) )
    return -2147418113;
  result = RegOpenKeyExW(*v5, 0, 0, samDesired, v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
