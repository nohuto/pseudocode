/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QAEXXZ @ 0x103C62F4
 * Callers:
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  PVOID *v2; // eax
  int v3; // esi
  int v4; // esi

  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      18,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 22) )
  {
    v3 = *((_DWORD *)this + 22);
    if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[7] & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_(19, (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, (int)v2[4], (int)v2[5]);
      v3 = *((_DWORD *)this + 22);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 23) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 23) + 16),
      *((_DWORD *)this + 23),
      v3);
    *((_DWORD *)this + 22) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 23);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 25) )
  {
    v4 = *((_DWORD *)this + 25);
    if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[7] & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_(20, (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, (int)v2[4], (int)v2[5]);
      v4 = *((_DWORD *)this + 25);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 26) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 26) + 20),
      *((_DWORD *)this + 26),
      v4);
    *((_DWORD *)this + 25) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 26);
  }
  if ( this != (CPrivacyUIController *)-52 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
}
