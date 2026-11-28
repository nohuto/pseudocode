/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x102FCAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ.c)
 */

int __stdcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct IInspectable *a3)
{
  HWND v4; // [esp-4h] [ebp-8h]

  v4 = (HWND)*((_DWORD *)this + 10);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 6) = 0;
  SetForegroundWindow(v4);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 4));
  SetEvent(*((HANDLE *)this + 5));
  return 0;
}
