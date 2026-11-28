/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___::Run @ 0x101FCD00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209DC8 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObj.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ??0LAYOUT_QUEUE_ENTRY@@QAE@XZ @ 0x1020EF4C (--0LAYOUT_QUEUE_ENTRY@@QAE@XZ.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 */

int __thiscall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        RTL_SRWLOCK *this,
        WCHAR *lpString2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int a6)
{
  RTL_SRWLOCK *v6; // ebx
  char *i; // esi
  int v8; // ecx
  int EmptyJsonArray; // esi
  LAYOUT_QUEUE_ENTRY *v10; // eax
  LAYOUT_QUEUE_ENTRY *v11; // ebx
  int *v12; // edi
  int v13; // ecx
  int v14; // ecx
  LAYOUT_QUEUE_ENTRY *v16; // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v17; // [esp+Ch] [ebp-4h]

  v6 = this;
  v17 = this;
  AcquireSRWLockExclusive(this + 11);
  for ( i = 0; i < v6[13].Ptr; ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const unsigned __int16 ***)v6[12].Ptr + (_DWORD)i),
           lpString2,
           -1) == 2 )
    {
      _mm_lfence();
      EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                         (CJsonSerializer *)v6[24].Ptr,
                         a3,
                         v8,
                         a6,
                         a4,
                         *(struct Windows::Data::Json::IJsonArray **)(*((_DWORD *)v6[12].Ptr + (_DWORD)i) + 12));
      goto LABEL_19;
    }
  }
  v10 = (LAYOUT_QUEUE_ENTRY *)operator new(0x20u);
  if ( v10 )
    v11 = LAYOUT_QUEUE_ENTRY::LAYOUT_QUEUE_ENTRY(v10);
  else
    v11 = 0;
  v16 = v11;
  if ( v11 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v11,
                       (unsigned __int16 *)lpString2,
                       0xFFFFFFFF);
    v12 = (int *)v11;
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)v11, (struct Windows::Data::Json::IJsonArray **)v11 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                           (CJsonSerializer *)v17[24].Ptr,
                           a3,
                           v13,
                           a6,
                           a4,
                           *((struct Windows::Data::Json::IJsonArray **)v11 + 3));
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                             (unsigned int *)&v17[12],
                             (unsigned int *)v11,
                             &v16,
                             v14);
          if ( EmptyJsonArray >= 0 )
            v12 = 0;
        }
      }
    }
    if ( v12 )
    {
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)(v12 + 4));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12 + 3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
      operator delete(v12);
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  v6 = v17;
LABEL_19:
  if ( v6 != (RTL_SRWLOCK *)-44 )
    ReleaseSRWLockExclusive(v6 + 11);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)v6) )
    return CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)v6);
  return EmptyJsonArray;
}
