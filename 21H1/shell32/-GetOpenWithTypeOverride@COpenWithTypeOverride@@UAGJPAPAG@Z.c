/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithTypeOverride@@UAGJPAPAG@Z @ 0x69A98CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x6992515B (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall COpenWithTypeOverride::GetOpenWithTypeOverride(const unsigned __int16 **this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(this + 3, a2);
}
