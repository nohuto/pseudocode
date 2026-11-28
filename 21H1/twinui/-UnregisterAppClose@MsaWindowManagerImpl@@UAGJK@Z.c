/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UAGJK@Z @ 0x102DA020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

int __stdcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, unsigned int a2)
{
  int v2; // esi
  int v4; // [esp+14h] [ebp-14h] BYREF
  int v5[3]; // [esp+18h] [ebp-10h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v5[0] = 0;
  v6 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  v2 = *((_DWORD *)this + 8);
  if ( v2 && *((_DWORD *)this + 9) == a2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
    v4 = 0;
    v5[0] = v2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
    Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 8);
    *((_DWORD *)this + 9) = 0;
  }
  if ( this != (MsaWindowManagerImpl *)-40 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  v6 = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v5);
  return 0;
}
