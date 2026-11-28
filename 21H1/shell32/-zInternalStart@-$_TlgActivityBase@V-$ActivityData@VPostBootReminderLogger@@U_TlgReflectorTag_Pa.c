/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x69B5DBA7
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69B5DB57 (-zInternalStart@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@PostBootReminderLogger@@KGPAV1@XZ @ 0x69996B07 (-Instance@PostBootReminderLogger@@KGPAV1@XZ.c)
 */

ULONG __thiscall _TlgActivityBase<wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(
        char *this)
{
  _QWORD *v2; // ecx
  ULONG result; // eax

  v2 = (_QWORD *)*((_DWORD *)PostBootReminderLogger::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    result = EtwEventActivityIdControl(3u, (LPGUID)(this + 8));
  }
  else
  {
    result = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  *(_DWORD *)this = 1;
  return result;
}
