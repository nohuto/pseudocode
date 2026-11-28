/*
 * XREFs of ?put_Label@CItemCommandBase@@UAGJPAUHSTRING__@@@Z @ 0x69C59C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __stdcall CItemCommandBase::put_Label(char **this, HSTRING string)
{
  const unsigned __int16 *StringRawBuffer; // eax

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 12,
           StringRawBuffer,
           0xFFFFFFFF);
}
