/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x18004C850
 * Callers:
 *     <none>
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  ILockScreenAppRunningCallback *v6; // rax
  ILockScreenAppRunningCallback *v7; // r14
  int v8; // edi
  __int64 v9; // r14
  int *v10; // rax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v14 = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    v4 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v14 = 0LL;
    v5 = -2147024882;
    v6 = (ILockScreenAppRunningCallback *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v6);
      ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)((char *)v7 + 8));
      ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)((char *)v7 + 16));
      *(_QWORD *)v7 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
      *((_QWORD *)v7 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
      *((_QWORD *)v7 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
      *((_DWORD *)v7 + 6) = 1;
      *(_QWORD *)((char *)v7 + 28) = 4LL;
      *((_QWORD *)v7 + 5) = 0LL;
      *((_QWORD *)v7 + 6) = 0LL;
      *((_QWORD *)v7 + 7) = 0LL;
      *((_QWORD *)v7 + 8) = 0LL;
      v5 = (**(__int64 (__fastcall ***)(ILockScreenAppRunningCallback *, GUID *, __int64 *))v7)(
             v7,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v14);
      (*(void (__fastcall **)(ILockScreenAppRunningCallback *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = 0;
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      do
      {
        v10 = (int *)*((_QWORD *)this + 17);
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        if ( v8 >= v11 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(
               v14,
               *(_QWORD *)(*(_QWORD *)(v9 + *((_QWORD *)v10 + 1)) + 16LL));
        ++v8;
        v9 += 8LL;
      }
      while ( v5 >= 0 );
    }
  }
  else
  {
    v5 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v14)(
           v14,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v5;
}
