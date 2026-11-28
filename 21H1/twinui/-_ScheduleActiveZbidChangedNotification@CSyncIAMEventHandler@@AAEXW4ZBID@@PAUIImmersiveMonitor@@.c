/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x100C5668
 * Callers:
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100AB78C (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplic.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BED30 (-HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C5398 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV-$CCoSimpleArray@V-$ComPtr@UIGITCooki.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5__&___lambda_8771763cfafc12418162aefa8b9b10b5__&_ @ 0x100C5794 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8771763cfafc1.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 */

int __thiscall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(RTL_SRWLOCK *this, int a2, int a3, int a4)
{
  int v5; // esi
  PVOID Ptr; // esi
  DWORD CurrentThreadId; // edi
  _DWORD **v8; // eax
  _DWORD *v9; // esi
  unsigned int (__stdcall *v10)(_DWORD *); // edi
  _DWORD *v12; // [esp-4h] [ebp-3Ch]
  CEnumerableObjectCollection *v13; // [esp+10h] [ebp-28h] BYREF
  CEnumerableObjectCollection *v14; // [esp+14h] [ebp-24h] BYREF
  _DWORD *v15; // [esp+18h] [ebp-20h] BYREF
  PVOID v16; // [esp+1Ch] [ebp-1Ch] BYREF
  _DWORD v17[4]; // [esp+20h] [ebp-18h] BYREF
  CEnumerableObjectCollection *v18[2]; // [esp+30h] [ebp-8h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  v13 = 0;
  AcquireSRWLockShared(this + 18);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v13,
         (int)&this[19]);
  ReleaseSRWLockShared(this + 18);
  if ( v5 >= 0
    && (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, CEnumerableObjectCollection **))(*(_DWORD *)v13 + 12))(
         *(_DWORD *)(*(_DWORD *)v13 + 12),
         v13,
         &v14) >= 0
    && v14 )
  {
    Ptr = this[15].Ptr;
    v16 = this[16].Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
    v17[1] = a2;
    v17[2] = a3;
    v17[3] = a4;
    v17[0] = Ptr;
    v18[0] = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v18);
    v18[1] = v14;
    CurrentThreadId = GetCurrentThreadId();
    v8 = (_DWORD **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5______lambda_8771763cfafc12418162aefa8b9b10b5____(
                      &v15,
                      v17);
    v9 = *v8;
    *v8 = 0;
    if ( v15 )
    {
      v12 = v15;
      v15 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
    }
    SHTaskPoolQueueTask(0, 2, CurrentThreadId, 0, v9, 0);
    if ( v9 )
    {
      v10 = *(unsigned int (__stdcall **)(_DWORD *))(*v9 + 8);
      if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
      else
        ((void (__thiscall *)(_DWORD, _DWORD *))v10)(*(_DWORD *)(*v9 + 8), v9);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
}
