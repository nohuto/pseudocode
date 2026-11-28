/*
 * XREFs of ?_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z @ 0x69B51242
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_AddEventHandlerToListEx@@YGJPAUHKEY__@@PAVCAutoplayHandlerList@@PBG2KHPBU_FILETIME@@2@Z @ 0x69B51312 (-_AddEventHandlerToListEx@@YGJPAUHKEY__@@PAVCAutoplayHandlerList@@PBG2KHPBU_FILETIME@@2@Z.c)
 */

int __userpurge _AddEventHandlerToList@<eax>(
        unsigned __int16 *a1@<edx>,
        struct CAutoplayHandlerList *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        const struct _FILETIME *a7)
{
  int result; // eax
  size_t v9; // [esp-4h] [ebp-22Ch]
  unsigned int v10; // [esp+0h] [ebp-228h]
  const struct _FILETIME *v11; // [esp+0h] [ebp-228h]
  const struct _FILETIME *v12; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-224h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-224h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-224h]
  HKEY__ v16[41]; // [esp+18h] [ebp-210h] BYREF
  wchar_t v17; // [esp+BCh] [ebp-16Ch]
  _BYTE v18[358]; // [esp+BEh] [ebp-16Ah] BYREF

  qmemcpy(
    v16,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\",
    sizeof(v16));
  LODWORD(v9) = 354;
  v17 = aSoftwareMicros_9[82];
  memset(v18, 0, v9);
  result = StringCchCatW(260, v16, a1, v10, v13);
  if ( result >= 0 )
  {
    _AddEventHandlerToListEx(v16, a2, a3, a4, a5, (int)a1, v11, v14);
    return _AddEventHandlerToListEx(v16, a2, a3, a4, a5, (int)a1, v12, v15);
  }
  return result;
}
