/*
 * XREFs of ?_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z @ 0x69B52347
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAPAG@Z @ 0x69B4E650 (-GetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAPAG@Z.c)
 *     ?GetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAPAG@Z @ 0x69B4E6B0 (-GetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall _GetDefaultHandler(int a1, int a2, int a3, va_list a4)
{
  const wchar_t *v5; // eax
  int v6; // eax
  int v7; // esi
  void *v9; // [esp+10h] [ebp-21Ch] BYREF
  unsigned __int16 v10[266]; // [esp+14h] [ebp-218h] BYREF
  int v11; // [esp+228h] [ebp-4h]

  v5 = L"UserChosenExecuteHandlers";
  *(_DWORD *)a4 = 0;
  if ( a1 != 1 )
    v5 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v6 = StringCchPrintfW(
           a4,
           v10,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v5,
           a3);
  else
    v6 = StringCchPrintfW(
           a4,
           v10,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0;
    v11 = 0;
    v7 = QuerySourceCreateFromKey(-2147483647, v10, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v9);
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, va_list))(*(_DWORD *)v9 + 16))(
             *(_DWORD *)(*(_DWORD *)v9 + 16),
             v9,
             a2,
             0,
             a4);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  }
  return v7;
}
