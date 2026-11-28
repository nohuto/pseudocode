/*
 * XREFs of ?SetHintAppInfo@CStoreHandler@@QAEJPBG0@Z @ 0x102872D4
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CStoreHandler::SetHintAppInfo(CStoreHandler *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int result; // eax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 4,
             a2,
             0xFFFFFFFF);
  if ( result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 7,
             a3,
             0xFFFFFFFF);
  return result;
}
