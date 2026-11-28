/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YGJPBGPAUIAutoplayHandlerList@@@Z @ 0x69B51893
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z @ 0x69B4EFB0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F020 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 */

int __fastcall _EnforceDefaultHandlerCannotAlsoBeNew(int a1, int a2)
{
  int v3; // ebx
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         a1,
         &v5) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(17, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
    return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)a2 + 28))(
             *(_DWORD *)(*(_DWORD *)a2 + 28),
             a2,
             v5);
  }
  return v3;
}
