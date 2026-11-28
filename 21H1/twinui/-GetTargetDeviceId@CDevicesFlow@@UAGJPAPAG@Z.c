/*
 * XREFs of ?GetTargetDeviceId@CDevicesFlow@@UAGJPAPAG@Z @ 0x1036EF10
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall CDevicesFlow::GetTargetDeviceId(CDevicesFlow *this, unsigned __int16 **a2)
{
  *a2 = 0;
  if ( *((_DWORD *)this + 15) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (_DWORD *)this + 15,
             a2);
  else
    return -2147023728;
}
