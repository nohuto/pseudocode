/*
 * XREFs of ?GetApplicationId@CApplicationData@DataPersistence@@UAGJPAPAG@Z @ 0x1022A870
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall DataPersistence::CApplicationData::GetApplicationId(
        DataPersistence::CApplicationData *this,
        unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (_DWORD *)this + 3,
           a2);
}
