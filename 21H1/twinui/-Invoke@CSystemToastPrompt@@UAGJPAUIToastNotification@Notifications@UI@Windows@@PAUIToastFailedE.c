/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastFailedEventArgs@345@@Z @ 0x102FCB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ.c)
 */

int __stdcall CSystemToastPrompt::Invoke(
        HANDLE *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a3)
{
  (*(void (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastFailedEventArgs *, char *))(*(_DWORD *)a3 + 24))(
    *(_DWORD *)(*(_DWORD *)a3 + 24),
    a3,
    (char *)this + 16);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)(this - 3));
  SetEvent(this[3]);
  return 0;
}
