/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UAGJPAUHSTRING__@@0@Z @ 0x1032C7F0
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WLI@AGJPAUHSTRING__@@0@Z @ 0x1015FEC0 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@WLI@AGJPAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 */

int __stdcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING string)
{
  unsigned __int16 *v3; // eax
  unsigned __int16 *StringRawBuffer; // [esp-4h] [ebp-4h]

  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
  v3 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this + 132), v3, StringRawBuffer);
  return 0;
}
