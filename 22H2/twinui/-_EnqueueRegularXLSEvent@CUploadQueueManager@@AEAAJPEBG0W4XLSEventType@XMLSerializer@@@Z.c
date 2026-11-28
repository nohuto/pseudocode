/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C3D80
 * Callers:
 *     _lambda_07b355532072f16e085696e27dff6fbd_::operator() @ 0x1801A1FE8 (_lambda_07b355532072f16e085696e27dff6fbd_--operator().c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A210C (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator() @ 0x1801A2300 (_lambda_2230a1ba8b4785c4a6830156f3b487a5_--operator().c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x1801A27AC (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     _lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::operator() @ 0x1801A2D18 (_lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_--operator().c)
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x1801A3094 (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x1801A31D8 (_lambda_987352001cf07d1dc9566ad6f3b2d2eb_--operator().c)
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x1801A3628 (_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_--operator().c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x1801A3750 (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--operator().c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x1801A3CD8 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801ABBA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180136BFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C2E68 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C3B68 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C4204 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  XLS_QUEUE_ENTRY *v9; // rbx
  int v10; // edi
  void *v11; // r8
  PVOID Ptr; // rdx
  XLS_QUEUE_ENTRY **v13; // rdx
  XLS_QUEUE_ENTRY *v14; // rax
  RTL_SRWLOCK *v16; // [rsp+20h] [rbp-18h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v9 + 24,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        AcquireSRWLockExclusive(a1 + 15);
        v16 = a1 + 15;
        Ptr = a1[17].Ptr;
        v10 = 0;
        if ( Ptr != a1[19].Ptr
          || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&a1[16],
                      (unsigned __int64)Ptr + 1,
                      v11),
              v10 >= 0) )
        {
          v13 = (XLS_QUEUE_ENTRY **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
          if ( v13 )
            *v13 = v9;
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
        v14 = 0LL;
        if ( v10 < 0 )
          v14 = v9;
        v9 = v14;
        if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
          v10 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'(v9);
  return (unsigned int)v10;
}
