/*
 * XREFs of ?FindAndSetForegroundWindow@@YGHI@Z @ 0x69C6BAF6
 * Callers:
 *     ?DoGlobalFolderOptionsGeneral@@YGXXZ @ 0x69C6BAA3 (-DoGlobalFolderOptionsGeneral@@YGXXZ.c)
 *     ?DoGlobalFolderOptionsSearch@@YGXXZ @ 0x69C6BABE (-DoGlobalFolderOptionsSearch@@YGXXZ.c)
 *     ?DoGlobalFolderOptionsView@@YGXXZ @ 0x69C6BADA (-DoGlobalFolderOptionsView@@YGXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FindAndSetForegroundWindow(unsigned int a1)
{
  int v1; // esi
  HWND LastActivePopup; // eax
  _BYTE v5[12]; // [esp-4h] [ebp-14h]
  LPARAM lParam; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  *(_DWORD *)v5 = &lParam;
  LODWORD(lParam) = 0;
  EnumWindows((WNDENUMPROC)lambda_97e740e7bb089701288f5f7d6a7803a3_::_lambda_invoker_stdcall_, *(LPARAM *)v5);
  if ( (_DWORD)lParam )
  {
    LastActivePopup = GetLastActivePopup((HWND)lParam);
    LODWORD(lParam) = LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        SendMessageW((HWND)lParam, 0x465u, a1 | 0xFFFFFFFF00000000uLL, *(LPARAM *)&v5[4]);
        SetForegroundWindow((HWND)lParam);
        return 1;
      }
    }
  }
  return v1;
}
