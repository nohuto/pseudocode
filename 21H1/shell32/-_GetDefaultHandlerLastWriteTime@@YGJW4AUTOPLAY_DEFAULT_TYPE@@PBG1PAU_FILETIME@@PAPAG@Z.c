/*
 * XREFs of ?_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z @ 0x69B52412
 * Callers:
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAU_FILETIME@@PAPAG@Z @ 0x69B4E6D0 (-GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAU_FIL.c)
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAU_FILETIME@@PAPAG@Z @ 0x69B4E710 (-GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAU_FILETIM.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F020 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z @ 0x69B52A39 (-_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z.c)
 */

int __fastcall _GetDefaultHandlerLastWriteTime(int a1, int a2, int a3, va_list a4, int a5)
{
  const wchar_t *v6; // eax
  int v7; // eax
  int v8; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-238h]
  struct _FILETIME *v11; // [esp+4h] [ebp-234h]
  _DWORD v12[2]; // [esp+14h] [ebp-224h] BYREF
  void *v13; // [esp+1Ch] [ebp-21Ch] BYREF
  unsigned __int16 v14[266]; // [esp+20h] [ebp-218h] BYREF
  int v15; // [esp+234h] [ebp-4h]

  v6 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v6 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v7 = StringCchPrintfW(
           a4,
           v14,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v6,
           a3);
  else
    v7 = StringCchPrintfW(
           a4,
           v14,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v13 = 0;
    v15 = 0;
    v8 = QuerySourceCreateFromKey(-2147483647, v14, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v13);
    if ( v8 >= 0 )
    {
      v8 = _GetRegKeyLastWriteTime((struct IQuerySource *)v12, v10, v11);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, int))(*(_DWORD *)v13 + 16))(
               *(_DWORD *)(*(_DWORD *)v13 + 16),
               v13,
               a2,
               0,
               a5);
        if ( v8 >= 0 )
        {
          *(_DWORD *)a4 = v12[0];
          *((_DWORD *)a4 + 1) = v12[1];
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  }
  return v8;
}
