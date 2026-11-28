/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z @ 0x101D65B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CBamThrottleSettings::UnsubscribeFromServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  _DWORD **v2; // edi
  int v3; // ecx
  int v5; // [esp+10h] [ebp-18h] BYREF
  int v6; // [esp+14h] [ebp-14h] BYREF
  int v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v5 = 0;
  v8 = 0;
  if ( *((_DWORD *)this + 17) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 17), 0, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 17), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 17));
  }
  v6 = 0;
  LOBYTE(v8) = 1;
  if ( *((_DWORD *)this + 37) )
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v6);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v6) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 16))(
        *(_DWORD *)(*(_DWORD *)v6 + 16),
        v6,
        *((_DWORD *)this + 37));
  }
  if ( *((_DWORD *)this + 38) )
  {
    v7[0] = 0;
    LOBYTE(v8) = 2;
    v2 = (_DWORD **)*((_DWORD *)this + 36);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v2)(
           **v2,
           v2,
           &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 16),
        v7[0],
        *((_DWORD *)this + 38));
    LOBYTE(v8) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v7);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
  AcquireSRWLockExclusive((PSRWLOCK)this + 18);
  v3 = *((_DWORD *)this + 36);
  *((_DWORD *)this + 36) = v5;
  v5 = v3;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 18);
  LOBYTE(v8) = 0;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v6);
  v8 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
  return 0;
}
