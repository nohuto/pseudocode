/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180011F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180053B8C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // r14
  void *v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  _BYTE *v10; // rdx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[20].Ptr;
  v6 = 0LL;
  v13 = v2;
  v7 = 0LL;
  v12 = 0LL;
  if ( Ptr )
  {
    do
    {
      if ( v7 )
        break;
      v8 = *((_QWORD *)this[19].Ptr + (_QWORD)v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8) == a2 )
      {
        v9 = *((_QWORD *)this[19].Ptr + (_QWORD)v6);
        if ( v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[19].Ptr + (_QWORD)v6));
          v12 = 0LL;
          v7 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
        if ( v6 < this[20].Ptr )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this[19].Ptr + 8 * (_QWORD)v6);
          v10 = this[20].Ptr;
          if ( v6 != v10 - 1 )
          {
            memmove_0(
              (char *)this[19].Ptr + 8 * (_QWORD)v6,
              (char *)this[19].Ptr + 8 * (_QWORD)v6 + 8,
              8 * (v10 - (_BYTE *)v6) - 8);
            v10 = this[20].Ptr;
          }
          this[20].Ptr = v10 - 1;
        }
      }
      v6 = (char *)v6 + 1;
    }
    while ( v6 < Ptr );
    v12 = v7;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) == LODWORD(this[24].Ptr) )
  {
    ShellTargetingTracker::UpdateTarget(&this[-14], 0LL, this[23].Ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v13);
  return 0LL;
}
