/*
 * XREFs of ?Initialize@COpenDefaultLocationCommand@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69BDE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __stdcall COpenDefaultLocationCommand::Initialize(char **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 23,
           a2,
           0xFFFFFFFF);
}
