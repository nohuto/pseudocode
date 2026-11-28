/*
 * XREFs of ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800D77C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800D7A34 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimeZoneLogicSingleton::OnSingletonDeinit(CTimeZoneLogicSingleton *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  void *v3; // rcx
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  void *v6; // rcx
  ULONG v7; // ebp
  _TOKEN_PRIVILEGES *v8; // rdi
  _RTL_CRITICAL_SECTION *ReturnLength; // [rsp+50h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 504);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  ReturnLength = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v3 = (void *)*((_QWORD *)this + 58);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 59) )
    {
      do
      {
        v5 = *((_QWORD *)this + 58);
        v6 = *(void **)(v5 + 8 * v4);
        *(_QWORD *)(v5 + 8 * v4) = 0LL;
        operator delete(v6);
        ++v4;
      }
      while ( v4 < *((_QWORD *)this + 59) );
      v3 = (void *)*((_QWORD *)this + 58);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 58) = 0LL;
  }
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  v7 = *((_DWORD *)this + 138);
  v8 = (_TOKEN_PRIVILEGES *)*((_QWORD *)this + 68);
  if ( v8 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
    {
      NtAdjustPrivilegesToken(TokenHandle, 0, v8, v7, 0LL, (PULONG)&ReturnLength);
      NtClose(TokenHandle);
    }
    LocalFree(v8);
  }
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 496) = 0;
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals(this);
  *((_WORD *)this + 101) = 0;
  if ( v2 )
    LeaveCriticalSection(v2);
}
