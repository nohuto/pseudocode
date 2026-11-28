/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180343074
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180093E80 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803465C0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x180347640 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v5; // esi
  char *Ptr; // rdx
  struct IProjectionContext *v7; // rdx
  char *v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v5 = (*(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, &v10);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 8LL))(a2);
    Ptr = (char *)this[1].Ptr;
    v5 = 0;
    if ( Ptr != this[3].Ptr
      || (v5 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 Ptr + 1),
          v7 = a2,
          v5 >= 0) )
    {
      ++this[1].Ptr;
      v7 = a2;
      v8 = (char *)this->Ptr + 8 * ((__int64)this[1].Ptr - 1);
      if ( v8 )
      {
        *(_QWORD *)v8 = 0LL;
        if ( v8 != &v11 )
        {
          *(_QWORD *)v8 = a2;
          a2 = 0LL;
          v7 = 0LL;
        }
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 264LL))(v10, 3LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
