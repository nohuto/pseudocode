/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1020FA01
 * Callers:
 *     ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB (--1CUploadQueueManager@@EAE@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 */

void __stdcall CUploadQueueManager::_CleanLayoutQueue(int *a1)
{
  unsigned int i; // esi
  int v2; // ebx
  unsigned int v3; // ecx
  int v4; // eax
  int *v5; // ebx
  unsigned int v6; // [esp+8h] [ebp-4h]

  for ( i = 0; i < a1[1]; ++i )
  {
    v2 = *a1;
    v3 = 0;
    v6 = 0;
    v4 = *(_DWORD *)(*a1 + 4 * i);
    if ( *(_DWORD *)(v4 + 20) )
    {
      do
      {
        CoTaskMemFree(*(LPVOID *)(*(_DWORD *)(v4 + 16) + 4 * v3));
        v2 = *a1;
        v3 = v6 + 1;
        v6 = v3;
        v4 = *(_DWORD *)(*a1 + 4 * i);
      }
      while ( v3 < *(_DWORD *)(v4 + 20) );
    }
    v5 = *(int **)(v2 + 4 * i);
    if ( v5 )
    {
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)(v5 + 4));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5 + 3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
      operator delete(v5);
    }
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)a1);
}
