/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072
 * Callers:
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::operator() @ 0x101F5B34 (_lambda_30d8260eb96b211d683296becd4f59ad_--operator().c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator() @ 0x101F631A (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--operator().c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::operator() @ 0x101F6B8E (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ??0ERROR_QUEUE_ENTRY@@QAE@XZ @ 0x1020EF21 (--0ERROR_QUEUE_ENTRY@@QAE@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardMergeHelper@PAUERROR_QUEUE_ENTRY@@@@@@QAEJI@Z @ 0x1020F66B (-RemoveAt@-$CTSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUERROR_QUEUE_E.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AAEX_N@Z @ 0x1020FA7A (-_ClearTimer@CUploadQueueManager@@AAEX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     _McTemplateU0zxqzz_EventWriteTransfer@32 @ 0x1021070B (_McTemplateU0zxqzz_EventWriteTransfer@32.c)
 */

int __thiscall CUploadQueueManager::EnqueueErrorEvent(
        CUploadQueueManager *this,
        unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int a9,
        int a10)
{
  ERROR_QUEUE_ENTRY *v10; // eax
  ERROR_QUEUE_ENTRY *v11; // esi
  int v12; // ebx
  _DWORD *v13; // edi
  int v14; // ecx
  CUploadQueueManager *v15; // eax
  volatile __int32 *v16; // edi
  RTL_SRWLOCK *SRWLock; // [esp+8h] [ebp-Ch]
  ERROR_QUEUE_ENTRY *v19; // [esp+Ch] [ebp-8h] BYREF
  CUploadQueueManager *v20; // [esp+10h] [ebp-4h]

  v20 = this;
  v10 = (ERROR_QUEUE_ENTRY *)operator new(0x48u);
  if ( v10 )
    v11 = ERROR_QUEUE_ENTRY::ERROR_QUEUE_ENTRY(v10);
  else
    v11 = 0;
  v19 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 6) = a3;
    *((_DWORD *)v11 + 7) = a4;
    *((_DWORD *)v11 + 14) = a5;
    *((_DWORD *)v11 + 15) = a9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v11 + 16, a10);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v11,
            a2,
            0xFFFFFFFF);
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_DWORD *)v11 + 3,
              a8,
              0xFFFFFFFF);
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (_DWORD *)v11 + 8,
                a6,
                0xFFFFFFFF);
        if ( v12 >= 0 )
        {
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (_DWORD *)v11 + 11,
                  a7,
                  0x17318u);
          if ( v12 >= 0 )
          {
            v13 = 0;
            SRWLock = (RTL_SRWLOCK *)((char *)v20 + 24);
            AcquireSRWLockExclusive((PSRWLOCK)v20 + 6);
            v15 = v20;
            if ( *((_DWORD *)v20 + 8) >= 0x19u )
            {
              v13 = (_DWORD *)**((_DWORD **)v20 + 7);
              v12 = CTSimpleArray<ERROR_QUEUE_ENTRY *,4294967294,CTPolicyCoTaskMem<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardCompareHelper<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardMergeHelper<ERROR_QUEUE_ENTRY *>>::RemoveAt((char *)v20 + 28);
              if ( v12 < 0 )
              {
                v13 = 0;
              }
              else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
              {
                McTemplateU0zxqzz_EventWriteTransfer(*v13, v13[6], v13[7], v13[14], v13[8], v13[11]);
              }
              v15 = v20;
            }
            if ( v12 >= 0 )
            {
              v12 = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                      (unsigned int *)v15 + 7,
                      (unsigned int *)v12,
                      &v19,
                      v14);
              if ( v12 >= 0 )
                v11 = 0;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zxqzz_EventWriteTransfer(a2, a3, a4, a5, a6, a7);
            }
            if ( SRWLock )
              ReleaseSRWLockExclusive(SRWLock);
            if ( v13 )
            {
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13 + 16);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(v13 + 11));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(v13 + 8));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(v13 + 3));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
              operator delete(v13);
            }
            if ( v12 >= 0 )
            {
              v16 = (volatile __int32 *)v20;
              if ( CUploadQueueManager::_CanUploadNow(v20) )
              {
                CUploadQueueManager::_ClearTimer((CUploadQueueManager *)v16, 1);
                _InterlockedExchange(v16 + 29, 0);
                v12 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)v16);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11 + 16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11 + 44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11 + 32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11 + 12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
    operator delete(v11);
  }
  return v12;
}
