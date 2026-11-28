/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UAGJPAUIUnknown@@@Z @ 0x10102B90
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

int __stdcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, struct IUnknown *a2)
{
  CFileExtensionVector **v2; // esi
  char v3; // bl
  LANGID ThreadUILanguage; // ax
  int v6; // eax

  v2 = (CFileExtensionVector **)((char *)this + 8);
  if ( *((_DWORD *)this + 2) || !a2 )
  {
    v3 = 0;
    if ( *v2 && !a2 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        v6 = *((_DWORD *)this + 17);
        *((_BYTE *)this + 170) = 1;
        (*(void (__thiscall **)(_DWORD, int, GUID *, int, _DWORD))(*(_DWORD *)v6 + 16))(
          *(_DWORD *)(*(_DWORD *)v6 + 16),
          v6,
          &GUID_NULL,
          -1,
          0);
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
        v2 = (CFileExtensionVector **)((char *)this + 8);
      }
      if ( *((_DWORD *)this + 43) )
      {
        DestroyMenu(*((HMENU *)this + 43));
        *((_DWORD *)this + 43) = 0;
      }
      if ( *((_DWORD *)this + 44) )
      {
        DestroyMenu(*((HMENU *)this + 44));
        *((_DWORD *)this + 44) = 0;
      }
      if ( *((_DWORD *)this + 16) )
      {
        DestroyWindow(*((HWND *)this + 16));
        *((_DWORD *)this + 16) = 0;
      }
    }
  }
  else
  {
    v3 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CFileExtensionVector *)a2);
  if ( v3 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 180) = IsBiDiLocale((void *)ThreadUILanguage) != 0;
  }
  return 0;
}
