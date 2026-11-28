/*
 * XREFs of ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588
 * Callers:
 *     ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x102FCAA0 (-Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@.c)
 *     ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastDismissedEventArgs@345@@Z @ 0x102FCAE0 (-Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastDismiss.c)
 *     ?Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastFailedEventArgs@345@@Z @ 0x102FCB50 (-Invoke@CSystemToastPrompt@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIToastFailedE.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

void __thiscall CSystemToastPrompt::_RevokeToastFromGitWithLock(CSystemToastPrompt *this)
{
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 52));
  if ( *((_DWORD *)this + 25) && *((_DWORD *)this + 26) )
  {
    Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 25);
    Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 26);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
