/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4
 * Callers:
 *     _lambda_39ad63d5a229afdf0146145d8357455d_::operator() @ 0x101F5E2D (_lambda_39ad63d5a229afdf0146145d8357455d_--operator().c)
 *     _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::operator() @ 0x101F676A (_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_--operator().c)
 *     _lambda_df497273fb7d591ec80ead6f631618d5_::operator() @ 0x101F6951 (_lambda_df497273fb7d591ec80ead6f631618d5_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_291a14f4128bdd7816530eeff3259e89___::Run @ 0x101FCD50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_291a14f4128bdd7816530eeff3259e89___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ??0LAYOUT_QUEUE_ENTRY@@QAE@XZ @ 0x1020EF4C (--0LAYOUT_QUEUE_ENTRY@@QAE@XZ.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AAEJPAULAYOUT_QUEUE_ENTRY@@PBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F889 (-_AddLayoutEventToEntry@CUploadQueueManager@@AAEJPAULAYOUT_QUEUE_ENTRY@@PBGW4UI_LAYOUT_ACTION@@_.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 */

int __thiscall CUploadQueueManager::EnqueueLayoutEvent(
        int this,
        unsigned __int16 *a2,
        const WCHAR *lpString2,
        int a4,
        int a5)
{
  RTL_SRWLOCK *v5; // ebx
  unsigned int v6; // edi
  int EmptyJsonArray; // esi
  PVOID v8; // ecx
  unsigned int v9; // ecx
  int v10; // eax
  LAYOUT_QUEUE_ENTRY *v11; // eax
  int *v12; // ebx
  int v13; // ecx
  unsigned int i; // [esp+10h] [ebp-4h] BYREF

  v5 = (RTL_SRWLOCK *)this;
  v6 = 0;
  EmptyJsonArray = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 44));
  v8 = 0;
  for ( i = 0; ; ++i )
  {
    if ( v8 >= v5[13].Ptr )
    {
      v11 = (LAYOUT_QUEUE_ENTRY *)operator new(0x20u);
      if ( v11 )
        v6 = (unsigned int)LAYOUT_QUEUE_ENTRY::LAYOUT_QUEUE_ENTRY(v11);
      i = v6;
      if ( v6 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (_DWORD *)v6,
                           a2,
                           0xFFFFFFFF);
        v12 = (int *)v6;
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v6 + 12));
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, (struct Windows::Data::Json::IJsonArray **)(v6 + 12));
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(this, v6, lpString2, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              EmptyJsonArray = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                                 (unsigned int *)(this + 48),
                                 (unsigned int *)v6,
                                 &i,
                                 v13);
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
        v5 = (RTL_SRWLOCK *)this;
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      goto LABEL_23;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const unsigned __int16 ***)v5[12].Ptr + (_DWORD)v8),
           (LPCWCH)a2,
           -1) == 2 )
      break;
    v8 = (PVOID)(i + 1);
  }
  if ( (_BYTE)a5 )
  {
    while ( 1 )
    {
      v9 = i;
      v10 = *((_DWORD *)v5[12].Ptr + i);
      if ( v6 >= *(_DWORD *)(v10 + 20) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_DWORD *)(v10 + 16) + 4 * v6), -1, lpString2, -1, 1) == 2 )
        goto LABEL_23;
      ++v6;
    }
  }
  else
  {
    v9 = i;
  }
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(v5, *((_DWORD *)v5[12].Ptr + v9), lpString2, a4, a5);
LABEL_23:
  if ( v5 != (RTL_SRWLOCK *)-44 )
    ReleaseSRWLockExclusive(v5 + 11);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)v5) )
    return CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)v5);
  return EmptyJsonArray;
}
