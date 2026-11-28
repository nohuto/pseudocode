/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QAEJPAUIMediaPlaybackDataSource@@@Z @ 0x103CB81E
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C9981 (-UnregisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // eax
  int v3; // esi
  HRESULT v4; // eax
  int v5; // ebx
  RTL_SRWLOCK *v6; // edi
  CSessionManagerEventHandler *v7; // eax
  int v8; // ecx
  RTL_SRWLOCK *v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  CSessionManagerEventHandler *v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+24h] [ebp-4h]

  v2 = this;
  v12 = (CSessionManagerEventHandler *)this;
  v3 = 0;
  v11 = 0;
  v13 = -1;
  if ( a2 )
  {
    v4 = AgileGitPtr::Initialize(
           (AgileGitPtr *)&v11,
           (enum AgileReferenceOptions)this,
           &_GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
           a2);
    v3 = v11;
    v5 = v4;
    v2 = (RTL_SRWLOCK *)v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v6 = v2 + 8;
    v10 = v2 + 8;
    AcquireSRWLockExclusive(v2 + 8);
    v7 = v12;
    v8 = *((_DWORD *)v12 + 10);
    if ( v8 != v3 )
    {
      if ( v3 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
        v7 = v12;
        v6 = v10;
        v8 = *((_DWORD *)v12 + 10);
      }
      v10 = (RTL_SRWLOCK *)v8;
      *((_DWORD *)v7 + 10) = v3;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v10);
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
  v13 = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  return v5;
}
