/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UAGJPAUIDispatchNotification@@@Z @ 0x69CBF010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??$_Add@$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@PAI@Z @ 0x69AB28E0 (--$_Add@$$QAV-$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIOplockN.c)
 */

int __stdcall CNotificationDispatcherBase::QueueNotification(
        CNotificationDispatcherBase *this,
        struct IDispatchNotification *a2)
{
  RTL_SRWLOCK *v2; // ebx
  int v3; // esi
  int v4; // ecx
  LPARAM v6; // [esp+0h] [ebp-14h]
  void *v7; // [esp+10h] [ebp-4h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 12);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v3 = 0;
  if ( *((_BYTE *)this + 16) && *((_DWORD *)this + 2) )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v7);
    v3 = CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::_Add<Microsoft::WRL::ComPtr<IOplockNotifySource> &&>(
           (_DWORD *)this + 5,
           &v2->Ptr,
           &v7,
           v4);
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    if ( v3 >= 0 )
      PostMessageW(*((HWND *)this + 2), 0x400u, 0LL, v6);
  }
  if ( this != (CNotificationDispatcherBase *)-12 )
    ReleaseSRWLockExclusive(v2);
  return v3;
}
