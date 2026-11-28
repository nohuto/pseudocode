/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z @ 0x102D9330
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJI@Z @ 0x100A044A (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IServiceProvider *a2)
{
  int v2; // edi
  RTL_SRWLOCK *v3; // esi
  int v4; // eax
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v2 = 0;
  v6[0] = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v7 = 0;
  if ( *((_DWORD *)this + 22) )
  {
    do
    {
      CGITRegistrationList::Unregister((RTL_SRWLOCK *)this + 13, **((_DWORD **)this + 21));
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        (_DWORD *)this + 21,
        0);
    }
    while ( *((_DWORD *)this + 22) );
    v2 = v6[0];
    v3 = (RTL_SRWLOCK *)((char *)this + 80);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( *((_DWORD *)this + 19) )
  {
    v6[0] = 0;
    LOBYTE(v7) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v6);
    v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_IImmersiveMonitorService,
           &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           v6);
    if ( v2 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 16),
             v6[0],
             *((_DWORD *)this + 19));
      *((_DWORD *)this + 19) = 0;
      v2 = v4;
    }
    LOBYTE(v7) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v6);
  }
  return v2;
}
