/*
 * XREFs of ?Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z @ 0x103400F8
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AAEXXZ @ 0x1011BCA3 (-_RecoverProjectionAppList@CProjectionManager@@AAEXXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Add@$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAI@Z @ 0x1033FC6C (--$_Add@$$QAV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIProjecti.c)
 */

int __thiscall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // ebx
  int v4; // ecx
  struct IProjectionContext *v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v3 = (*(int (__thiscall **)(_DWORD, struct IProjectionContext *, int *))(*(_DWORD *)a2 + 48))(
         *(_DWORD *)(*(_DWORD *)a2 + 48),
         a2,
         &v8);
  if ( v3 >= 0 )
  {
    v7 = a2;
    (*(void (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
    v3 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::_Add<Microsoft::WRL::ComPtr<IProjectionContext> &&>(
           this,
           &v7,
           v4);
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)v7 + 8))(
        *(_DWORD *)(*(_DWORD *)v7 + 8),
        v7);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 132))(*(_DWORD *)(*(_DWORD *)v8 + 132), v8, 3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v3;
}
