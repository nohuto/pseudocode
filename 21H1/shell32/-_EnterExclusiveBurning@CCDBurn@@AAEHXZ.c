/*
 * XREFs of ?_EnterExclusiveBurning@CCDBurn@@AAEHXZ @ 0x6996DEB3
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     ?IsWizardUp@CCDBurn@@UAGJXZ @ 0x69A2A350 (-IsWizardUp@CCDBurn@@UAGJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 */

int __thiscall CCDBurn::_EnterExclusiveBurning(CCDBurn *this)
{
  HANDLE *v1; // edi
  int v2; // esi
  int v3; // ecx

  v1 = (HANDLE *)((char *)this + 820);
  v2 = 0;
  if ( *((_DWORD *)this + 205) )
    goto LABEL_10;
  if ( SHCreateSharedMutex((int)this, L"Global\\CDBurnExclusive", v1) < 0 )
    SHCreateSharedMutex(v3, L"CDBurnExclusive", v1);
  if ( *v1 )
  {
LABEL_10:
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
