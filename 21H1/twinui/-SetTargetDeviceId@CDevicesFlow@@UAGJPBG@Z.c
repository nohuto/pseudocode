/*
 * XREFs of ?SetTargetDeviceId@CDevicesFlow@@UAGJPBG@Z @ 0x1036F480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __stdcall CDevicesFlow::SetTargetDeviceId(CDevicesFlow *this, unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)this + 15,
           a2,
           0xFFFFFFFF);
}
