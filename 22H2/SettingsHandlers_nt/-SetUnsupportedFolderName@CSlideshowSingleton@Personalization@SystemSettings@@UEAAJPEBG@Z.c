/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x180127E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char *a2)
{
  char *v2; // r8

  v2 = (char *)&pszDefault;
  if ( a2 )
    v2 = a2;
  return StringCchCopyW((char *)this + 8, 260LL, v2);
}
