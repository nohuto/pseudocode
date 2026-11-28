/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802EDE40
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x1802ED9EC (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180138388 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  HWND v2; // rcx
  AgileGitPtr *v3; // rdi
  Microsoft::WRL::AgileRef *v4; // rsi
  int v5; // ebx
  int v6; // eax
  void *v7; // rcx
  void *v9; // [rsp+40h] [rbp+20h] BYREF
  void *v10; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+30h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v11, (_RTL_CRITICAL_SECTION *)((char *)this + 88));
  v2 = (HWND)*((_QWORD *)this + 9);
  *((_BYTE *)this + 80) = 1;
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = (CSystemToastPrompt *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) && (v4 = (CSystemToastPrompt *)((char *)this + 176), *((_QWORD *)this + 22)) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( *(_QWORD *)v3 )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(
             (CSystemToastPrompt *)((char *)this + 168),
             &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
             &v9);
    }
    else
    {
      v9 = 0LL;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      if ( *(_QWORD *)v4 )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(v4, &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7, &v10);
        v7 = v10;
        v5 = v6;
      }
      else
      {
        v7 = 0LL;
        v5 = -2147024809;
        v10 = 0LL;
      }
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v7 + 56LL))(v7, v9);
        AgileGitPtr::Revoke(v3);
        AgileGitPtr::Revoke(v4);
      }
    }
  }
  else
  {
    v5 = -2147467260;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
