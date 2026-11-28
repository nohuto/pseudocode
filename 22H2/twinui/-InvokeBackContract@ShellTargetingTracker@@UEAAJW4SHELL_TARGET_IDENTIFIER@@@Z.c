/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180396320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5659bed85193073b7dace72fe9068f91___ @ 0x18039607C (Windows--Internal--ComTaskPool--QueueTask__lambda_5659bed85193073b7dace72fe9068f91___.c)
 */

__int64 __fastcall ShellTargetingTracker::InvokeBackContract(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 15;
  AcquireSRWLockExclusive(a1 + 15);
  Ptr = a1[18].Ptr;
  v12 = v2;
  v6 = a1[17].Ptr;
  v7 = &v6[(_QWORD)Ptr];
  while ( v6 != v7 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 24LL))(*v6) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 32LL))(*v6) & 1) != 0 )
    {
      v10 = a1 - 16;
      v11[0] = *v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
      Windows::Internal::ComTaskPool::QueueTask__lambda_5659bed85193073b7dace72fe9068f91___(v8, &v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      break;
    }
    ++v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return 0LL;
}
