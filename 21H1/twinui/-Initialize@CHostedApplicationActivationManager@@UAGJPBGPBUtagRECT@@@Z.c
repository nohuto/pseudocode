/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UAGJPBGPBUtagRECT@@@Z @ 0x101B56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)this + 28,
           a2,
           0xFFFFFFFF);
}
