/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270
 * Callers:
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::operator() @ 0x101F5636 (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ??0LAYOUT_QUEUE_ENTRY@@QAE@XZ @ 0x1020EF4C (--0LAYOUT_QUEUE_ENTRY@@QAE@XZ.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 */

int __thiscall CUploadQueueManager::EnqueueGroupLayoutEvent(int this, WCHAR *lpString2, int a3, int a4, int a5)
{
  int v5; // ebx
  unsigned int i; // esi
  int v7; // ecx
  int EmptyJsonArray; // esi
  LAYOUT_QUEUE_ENTRY *v9; // eax
  LAYOUT_QUEUE_ENTRY *v10; // ebx
  int *v11; // edi
  int v12; // ecx
  int v13; // ecx
  LAYOUT_QUEUE_ENTRY *v16; // [esp+14h] [ebp-4h] BYREF

  v5 = this;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 44));
  for ( i = 0; i < *(_DWORD *)(v5 + 52); ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const unsigned __int16 ***)(*(_DWORD *)(v5 + 48) + 4 * i),
           lpString2,
           -1) == 2 )
    {
      _mm_lfence();
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         *(CJsonSerializer **)(v5 + 96),
                         v7,
                         v7,
                         a5,
                         *(struct Windows::Data::Json::IJsonArray **)(*(_DWORD *)(*(_DWORD *)(v5 + 48) + 4 * i) + 12));
      goto LABEL_19;
    }
  }
  v9 = (LAYOUT_QUEUE_ENTRY *)operator new(0x20u);
  if ( v9 )
    v10 = LAYOUT_QUEUE_ENTRY::LAYOUT_QUEUE_ENTRY(v9);
  else
    v10 = 0;
  v16 = v10;
  if ( v10 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v10,
                       (unsigned __int16 *)lpString2,
                       0xFFFFFFFF);
    v11 = (int *)v10;
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)v10, (struct Windows::Data::Json::IJsonArray **)v10 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                           *(CJsonSerializer **)(this + 96),
                           v12,
                           v12,
                           a5,
                           *((struct Windows::Data::Json::IJsonArray **)v10 + 3));
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                             (unsigned int *)(this + 48),
                             (unsigned int *)v10,
                             &v16,
                             v13);
          if ( EmptyJsonArray >= 0 )
            v11 = 0;
        }
      }
    }
    if ( v11 )
    {
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)(v11 + 4));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11 + 3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
      operator delete(v11);
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  v5 = this;
LABEL_19:
  if ( v5 != -44 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 44));
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)v5) )
    return CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)v5);
  return EmptyJsonArray;
}
