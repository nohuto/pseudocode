/*
 * XREFs of ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB
 * Callers:
 *     ??_ECUploadQueueManager@@EAEPAXI@Z @ 0x1020F050 (--_ECUploadQueueManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CRetryTimerRegistration@@QAE@XZ @ 0x1020EF68 (--1CRetryTimerRegistration@@QAE@XZ.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1020F95D (-_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPP.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1020F9A3 (-_CleanErrorQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1020FA01 (-_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPP.c)
 *     ?_ClearTimer@CUploadQueueManager@@AAEX_N@Z @ 0x1020FA7A (-_ClearTimer@CUploadQueueManager@@AAEX_N@Z.c)
 */

void __thiscall CUploadQueueManager::~CUploadQueueManager(CUploadQueueManager *this)
{
  CRetryTimerRegistration *v2; // edi

  *(_DWORD *)this = &CUploadQueueManager::`vftable';
  CUploadQueueManager::_ClearTimer(this, 1);
  CUploadQueueManager::_CleanErrorQueue((char *)this + 28);
  CUploadQueueManager::_CleanDefaultUserQueue((char *)this + 68);
  CUploadQueueManager::_CleanLayoutQueue((char *)this + 48);
  v2 = (CRetryTimerRegistration *)*((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = 0;
  if ( v2 )
  {
    CRetryTimerRegistration::~CRetryTimerRegistration(v2);
    operator delete(v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 24);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 68);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 48);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 28);
  *((_DWORD *)this + 5) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
