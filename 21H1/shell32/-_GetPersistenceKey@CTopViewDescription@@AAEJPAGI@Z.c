/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AAEJPAGI@Z @ 0x698D9445
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x698D93B0 (-_GetPropertyBag@CTopViewDescription@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?ClearUserSettings@CTopViewDescription@@UAGJXZ @ 0x69A59890 (-ClearUserSettings@CTopViewDescription@@UAGJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTopViewDescription::_GetPersistenceKey(
        CTopViewDescription *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  char *v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-B0h]
  const struct _GUID *v7; // [esp+4h] [ebp-ACh]
  _BYTE v8[80]; // [esp+Ch] [ebp-A4h] BYREF
  _BYTE v9[80]; // [esp+5Ch] [ebp-54h] BYREF

  v4 = (char *)this + 36;
  if ( IsEqualGUID(v6, v7) )
    v4 = (char *)this + 20;
  SHStringFromGUIDW(v4, v8, 39);
  SHStringFromGUIDW((char *)this + 52, v9, 39);
  return StringCchPrintfW(
           a2,
           0x104u,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v8,
           v9);
}
