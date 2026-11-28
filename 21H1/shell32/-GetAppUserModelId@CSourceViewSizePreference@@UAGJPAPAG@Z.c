/*
 * XREFs of ?GetAppUserModelId@CSourceViewSizePreference@@UAGJPAPAG@Z @ 0x69D03190
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x6992515B (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall CSourceViewSizePreference::GetAppUserModelId(const unsigned __int16 **this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(this + 9, a2);
}
