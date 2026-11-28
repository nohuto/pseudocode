/*
 * XREFs of ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     ?SafeCloseHandle@@YGHPAPAX@Z @ 0x102B11FF (-SafeCloseHandle@@YGHPAPAX@Z.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z @ 0x102B1213 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z @ 0x102B12B0 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z.c)
 */

int __thiscall CLockScreenApplicationFlyout::_ShowSynchronous(CLockScreenApplicationFlyout *this)
{
  HANDLE Event; // eax
  signed int LastError; // eax
  signed int PopupWindow; // esi
  bool v5; // sf
  DirectUI::Element *v6; // edi
  unsigned int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-10h]
  unsigned int v10; // [esp+4h] [ebp-Ch]
  struct DirectUI::Element *v11; // [esp+Ch] [ebp-4h] BYREF

  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  *((_DWORD *)this + 152) = Event;
  if ( Event )
  {
    PopupWindow = 0;
  }
  else
  {
    LastError = GetLastError();
    PopupWindow = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      PopupWindow = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  if ( PopupWindow >= 0 )
  {
    PopupWindow = CLockScreenApplicationFlyout::_CreateDialogRoot(this, &v11);
    if ( PopupWindow >= 0 )
    {
      v6 = v11;
      PopupWindow = CLockScreenApplicationFlyout::_CreatePopupWindow(this, v11, (struct IPopupWindow **)this + 11);
      if ( PopupWindow >= 0 )
      {
        PopupWindow = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 136))(
                        *(_DWORD *)(**((_DWORD **)this + 11) + 136),
                        *((_DWORD *)this + 11));
        if ( PopupWindow >= 0 )
        {
          SHProcessMessagesUntilEventsEx(
            (HANDLE *)this + 152,
            PopupWindow,
            (HWND)1,
            (void **)0xFFFFFFFF,
            v7,
            0,
            v9,
            v10);
          (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 148))(
            *(_DWORD *)(**((_DWORD **)this + 11) + 148),
            *((_DWORD *)this + 11));
          *((_DWORD *)this + 11) = 0;
          PopupWindow = *((_DWORD *)this + 151);
        }
        v6 = 0;
      }
      if ( v6 )
        DirectUI::Element::Destroy(v6, 0);
    }
    SafeCloseHandle((void **)this + 152);
  }
  return PopupWindow;
}
