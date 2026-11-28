/*
 * XREFs of ?SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z @ 0x1031EFD5
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z @ 0x1031F670 (-put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 */

HRESULT __fastcall SetWindowsStringFromUnvalidatedHSTRING(HSTRING a1, HSTRING *a2)
{
  int v4; // esi
  HINSTANCE v6; // [esp+0h] [ebp-10h]
  unsigned int v7; // [esp+4h] [ebp-Ch]
  HSTRING v8; // [esp+8h] [ebp-8h] BYREF
  BOOL hasEmbedNull; // [esp+Ch] [ebp-4h] BYREF

  v8 = a1;
  if ( *a2 )
  {
    WindowsDeleteString(*a2);
    *a2 = 0;
  }
  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( !hasEmbedNull )
    return Windows::Internal::String::Initialize(a2, &v8);
  v4 = -2147024809;
  OriginateErrorWithResourceString(0, -2147024809, 0x480u, v6, v7);
  return v4;
}
