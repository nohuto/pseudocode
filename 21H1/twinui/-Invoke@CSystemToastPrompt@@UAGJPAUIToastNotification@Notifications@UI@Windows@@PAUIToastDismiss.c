/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastDismissedEventArgs@345@@Z @ 0x102FCAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ.c)
 */

int __stdcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastDismissedEventArgs *a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastDismissedEventArgs *, int *))(*(_DWORD *)a3 + 24))(
         *(_DWORD *)(*(_DWORD *)a3 + 24),
         a3,
         &v4) >= 0 )
  {
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        *((_DWORD *)this + 8) = 2;
      }
      else if ( v4 == 1 )
      {
        *((_DWORD *)this + 8) = 3;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = 1;
    }
  }
  *((_DWORD *)this + 5) = 0;
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 8));
  SetEvent(*((HANDLE *)this + 4));
  return 0;
}
