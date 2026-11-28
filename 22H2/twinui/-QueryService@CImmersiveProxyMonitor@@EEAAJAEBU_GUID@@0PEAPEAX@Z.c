/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180049210
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180060D90 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  HRESULT Service; // ebx
  __int64 v11; // rax
  __int64 v12; // r13
  IUnknown *v13; // rcx
  IUnknown *v14; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this - 48), a2, a3, a4);
    if ( Service >= 0 )
      return (unsigned int)Service;
    v18 = 0LL;
    AcquireSRWLockShared(&SRWLock);
    v11 = *((_QWORD *)this + 2);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v12 + 16))(
                    *(_QWORD *)(v12 + 16),
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &v18);
    }
    ReleaseSRWLockShared(&SRWLock);
    v13 = v18;
    if ( v18 )
    {
      Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v18->__vftable[10].QueryInterface)(
                  v18,
                  a2,
                  a3,
                  a4);
      v13 = v18;
    }
    if ( Service < 0 )
    {
      punk[0] = 0LL;
      (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 12) + 32LL))(
        (char *)this - 96,
        &GUID_00000000_0000_0000_c000_000000000046,
        punk);
      Service = IUnknown_QueryService(punk[0], a2, a3, a4);
      v14 = punk[0];
      if ( punk[0] )
      {
        punk[0] = 0LL;
        ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
      }
      v13 = v18;
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v18 = 0LL;
    v16 = *((_QWORD *)this + 2);
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 8);
      if ( v17 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v17 + 16))(
               *(_QWORD *)(v17 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &v18);
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(v18, a2, a3, a4), Service < 0) )
      Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 16))(
                  (char *)this - 128,
                  a3,
                  a4);
    v13 = v18;
  }
  if ( v13 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
  }
  return (unsigned int)Service;
}
