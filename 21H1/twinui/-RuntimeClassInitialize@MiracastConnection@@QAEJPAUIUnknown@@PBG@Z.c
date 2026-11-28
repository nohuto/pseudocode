/*
 * XREFs of ?RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z @ 0x10371FA3
 * Callers:
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVMiracastConnection@@$$QAPAUIUnknown@@AAPBG@Z @ 0x10370A5D (--$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVM.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?GetDeviceInstanceIDFromInterfaceID@@YGJPBGPAPAG@Z @ 0x1036FC7C (-GetDeviceInstanceIDFromInterfaceID@@YGJPBGPAPAG@Z.c)
 */

int __thiscall MiracastConnection::RuntimeClassInitialize(
        MiracastConnection *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  int result; // eax

  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)this + 7, (CFileExtensionVector *)a2);
  result = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 8,
             a3,
             (unsigned int *)0xFFFFFFFF);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 44);
    *((_DWORD *)this + 12) = -1;
    *((_DWORD *)this + 13) = -1;
    return GetDeviceInstanceIDFromInterfaceID(*((_DWORD *)this + 8), (_DWORD *)this + 11);
  }
  return result;
}
