/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x1801A29CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x1801ABAA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rbx
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v11; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v1 = *a1;
  v10 = 0LL;
  Ptr = v1[37].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v10) >= 0 )
  {
    v4 = v10;
    if ( v10 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v16) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v15) >= 0 )
          BYTE4((*a1)[35].Ptr) = (unsigned int)(v15 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, &v13) >= 0 )
          BYTE5((*a1)[35].Ptr) = v13 != 0;
      }
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 56LL))(v10, &v14) >= 0 )
      {
        v5 = *a1 + 80;
        AcquireSRWLockExclusive(v5);
        v6 = *a1;
        v11 = v5;
        LOBYTE(v6[81].Ptr) = v14 != 3;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    else
    {
      v7 = *a1 + 80;
      AcquireSRWLockExclusive(v7);
      v8 = *a1;
      v12 = v7;
      LOBYTE(v8[81].Ptr) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
