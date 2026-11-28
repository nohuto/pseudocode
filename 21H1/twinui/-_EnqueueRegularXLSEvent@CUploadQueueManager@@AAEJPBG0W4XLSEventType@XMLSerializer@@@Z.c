/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4
 * Callers:
 *     _lambda_0c4e96198abbf8ac16de1136bddafb9a_::operator() @ 0x101F546E (_lambda_0c4e96198abbf8ac16de1136bddafb9a_--operator().c)
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::operator() @ 0x101F5636 (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--operator().c)
 *     _lambda_43557c7327198bb24daba5fe9604142e_::operator() @ 0x101F5E67 (_lambda_43557c7327198bb24daba5fe9604142e_--operator().c)
 *     _lambda_4628642603fe7c9056f0ceea024bb76b_::operator() @ 0x101F5F3C (_lambda_4628642603fe7c9056f0ceea024bb76b_--operator().c)
 *     _lambda_645b53d8f48a8ba74b7080bcaff983d8_::operator() @ 0x101F6162 (_lambda_645b53d8f48a8ba74b7080bcaff983d8_--operator().c)
 *     _lambda_7294a512da4f3adea0027a41d6ab3116_::operator() @ 0x101F623E (_lambda_7294a512da4f3adea0027a41d6ab3116_--operator().c)
 *     _lambda_9cd84152b7868f3f06620ccd45beadf8_::operator() @ 0x101F64C8 (_lambda_9cd84152b7868f3f06620ccd45beadf8_--operator().c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::operator() @ 0x101F65B8 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--operator().c)
 *     _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::operator() @ 0x101F6698 (_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_--operator().c)
 *     _lambda_d61022da92666e0bf18928eccc116625_::operator() @ 0x101F680A (_lambda_d61022da92666e0bf18928eccc116625_--operator().c)
 *     _lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::operator() @ 0x101F69E7 (_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 */

int __thiscall CUploadQueueManager::_EnqueueRegularXLSEvent(
        CUploadQueueManager *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int result; // eax
  void *v7; // ebx
  CUploadQueueManager *v8; // ebx
  int v9; // ecx
  CUploadQueueManager *v10; // edi
  _DWORD *v11; // [esp+8h] [ebp-Ch] BYREF
  CUploadQueueManager *v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]

  v12 = this;
  v4 = operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
  }
  else
  {
    v5 = 0;
  }
  v11 = v5;
  if ( !v5 )
    return -2147024882;
  v5[6] = a4;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v5,
             a2,
             0xFFFFFFFF);
  v13 = result;
  v7 = v5;
  if ( result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v5 + 3,
               a3,
               0xFFFFFFFF);
    v13 = result;
    if ( result >= 0 )
    {
      v8 = v12;
      AcquireSRWLockExclusive((PSRWLOCK)v12 + 16);
      result = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                 (unsigned int *)v8 + 17,
                 (unsigned int *)v8,
                 &v11,
                 v9);
      v13 = result;
      if ( result >= 0 )
        v5 = 0;
      if ( v8 != (CUploadQueueManager *)-64 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v8 + 16);
        result = v13;
      }
      v7 = v5;
      if ( result >= 0 )
      {
        v10 = v12;
        if ( CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)v12) )
        {
          result = CUploadQueueManager::_FlushAndUploadUserEvents(v10);
          v13 = result;
        }
        else
        {
          result = v13;
        }
      }
    }
  }
  if ( v7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7 + 12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
    operator delete(v7);
    return v13;
  }
  return result;
}
