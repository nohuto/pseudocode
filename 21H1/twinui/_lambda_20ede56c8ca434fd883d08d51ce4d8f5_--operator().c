/*
 * XREFs of _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::operator() @ 0x101F5636
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___::Run @ 0x101FCD30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z @ 0x1020AF44 (-SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_20ede56c8ca434fd883d08d51ce4d8f5_::operator()(unsigned __int64 *this)
{
  int v2; // eax
  unsigned __int64 v3; // st7
  int v4; // eax
  _BYTE v5[12]; // [esp-4h] [ebp-2Ch]
  unsigned __int16 *v6; // [esp+10h] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-14h]
  int v8; // [esp+18h] [ebp-10h]
  double v9; // [esp+1Ch] [ebp-Ch] BYREF
  int v10; // [esp+24h] [ebp-4h]

  if ( CUploadQueueManager::EnqueueGroupLayoutEvent(
         *(_DWORD *)(*(_DWORD *)this + 300),
         *((_DWORD *)this + 1),
         this,
         this,
         *((_DWORD *)this + 8)) >= 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
    v2 = *(_DWORD *)this;
    v7 = -1;
    v8 = -1;
    if ( CJsonSerializer::SerializeLocalFeatureInfo(
           *(CJsonSerializer **)(v2 + 304),
           *((struct IObjectArray **)this + 8),
           &v6) >= 0
      && CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*(_DWORD *)this + 300), *((_DWORD *)this + 1), v6, 2) >= 0 )
    {
      v9 = 0.0;
      v10 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
      v3 = this[5];
      v4 = *(_DWORD *)this;
      HIDWORD(v9) = -1;
      v10 = -1;
      *(double *)&v5[4] = *(double *)&v3;
      *(_DWORD *)v5 = &v9;
      if ( CJsonSerializer::SerializeLocalWeightInfo(
             *(CJsonSerializer **)(v4 + 304),
             *((struct IObjectArray **)this + 12),
             *(double *)v5,
             (unsigned __int16 **)(unsigned __int16 **)HIDWORD(v3)) >= 0 )
        CUploadQueueManager::_EnqueueRegularXLSEvent(
          *(_DWORD *)(*(_DWORD *)this + 300),
          *((_DWORD *)this + 1),
          LODWORD(v9),
          2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  }
}
