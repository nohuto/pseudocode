/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BED30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100AB78C (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplic.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BEF90 (-HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationMan.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x100C5668 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSyncIAMEventHandler::HandleActivation(
        void *this,
        int a2,
        struct IUnknown *a3,
        struct IUnknown **a4,
        int a5,
        struct IUnknown *a6,
        int a7,
        int a8)
{
  struct IUnknown *v8; // ebx
  IUnknown_vtbl *v9; // eax
  void *v10; // eax
  void *v11; // esi
  int v12; // ecx
  unsigned int v13; // eax
  IUnknown_vtbl *v14; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // ecx
  int v16; // ecx
  int v17; // edx
  int **v18; // eax
  struct IUnknown *v19; // esi
  bool v20; // zf
  int **v21; // ecx
  struct IUnknown *v22; // esi
  void *v23; // ecx
  struct IUnknown *v25; // esi
  int *v26; // ecx
  int *v27; // esi
  int v28; // ecx
  bool v29; // sf
  unsigned int v30; // [esp+0h] [ebp-34h]
  const char *v31; // [esp+4h] [ebp-30h]
  int v32; // [esp+8h] [ebp-2Ch]
  unsigned int v33; // [esp+Ch] [ebp-28h]
  void (__stdcall *v34)(void *, struct IUnknown *, struct IUnknown **, int, struct IUnknown *, int, int); // [esp+Ch] [ebp-28h]
  unsigned int v35; // [esp+10h] [ebp-24h] BYREF
  int **v36; // [esp+14h] [ebp-20h] BYREF
  int v37; // [esp+18h] [ebp-1Ch] BYREF
  int v38; // [esp+1Ch] [ebp-18h] BYREF
  void *ppvOut; // [esp+20h] [ebp-14h] BYREF
  int **v40; // [esp+24h] [ebp-10h] BYREF
  int v41; // [esp+28h] [ebp-Ch]
  int **v42; // [esp+2Ch] [ebp-8h]
  int v43; // [esp+30h] [ebp-4h] BYREF

  v8 = a3;
  if ( a3 )
  {
    v9 = a3->__vftable;
    v35 = 0;
    v10 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, unsigned int *))v9[1].QueryInterface)(
                    v9[1].QueryInterface,
                    a3,
                    &v35);
    v11 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        v10,
        v30,
        v31,
        v32);
      return v11;
    }
    v12 = 0;
    v43 = 0;
    if ( a5 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v43);
      v25 = (struct IUnknown *)a3->__vftable;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, _DWORD, GUID *, int *))a3->__vftable[1].AddRef)(
             a3->__vftable[1].AddRef,
             a3,
             0,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v43) >= 0 )
      {
        v25 = *a4;
        ((void (__thiscall *)(IUnknown_vtbl *, struct IUnknown **, int, int, _DWORD))(*a4)[8].__vftable)(
          (*a4)[8].__vftable,
          a4,
          a5,
          v43,
          0);
      }
      v12 = v43;
      if ( v43 )
      {
        CSyncIAMEventHandler::_HandleActivationForMonitor(a2 - 44, a3, v25, v43, v43, v43, (int)a6, a7, a8);
LABEL_15:
        v12 = v43;
        goto LABEL_16;
      }
    }
    v13 = 0;
    v33 = 0;
    if ( !v35 )
    {
LABEL_16:
      if ( v12 )
      {
        v43 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      v22 = a6;
      goto LABEL_19;
    }
    while ( 1 )
    {
      v14 = v8->__vftable;
      AddRef = v8->__vftable[1].AddRef;
      v40 = 0;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, unsigned int, GUID *, int ***))v14[1].AddRef)(
             AddRef,
             v8,
             v13,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v40) < 0 )
        goto LABEL_12;
      v16 = a7;
      v17 = a2 - 44;
      v18 = v40;
      v42 = v40;
      v41 = a2 - 44;
      if ( a7 == 7 )
        goto LABEL_12;
      v19 = a6;
      if ( *(struct IUnknown **)(v17 + 60) != a6 )
        goto LABEL_25;
      if ( !v40 && !*(_DWORD *)(v17 + 64) )
        goto LABEL_12;
      v20 = *(_DWORD *)(v17 + 64) == 0;
      v36 = *(int ***)(v17 + 64);
      v8 = a3;
      if ( v20 || !v40 )
        goto LABEL_25;
      if ( v36 != v40 )
        break;
LABEL_12:
      v21 = v40;
      if ( v40 )
      {
        v40 = 0;
        ((void (__thiscall *)(int, int **))(*v21)[2])((*v21)[2], v21);
      }
      v13 = v33 + 1;
      v33 = v13;
      if ( v13 >= v35 )
        goto LABEL_15;
    }
    v27 = *v36;
    v28 = **v36;
    v38 = 0;
    v37 = 0;
    v29 = ((int (__thiscall *)(int, int **, GUID *, int *))*v27)(
            v28,
            v36,
            &_GUID_00000000_0000_0000_c000_000000000046,
            &v38) < 0;
    v18 = v42;
    if ( !v29 )
    {
      v36 = (int **)((int (__thiscall *)(int, int **, GUID *, int *))**v42)(
                      **v42,
                      v42,
                      &_GUID_00000000_0000_0000_c000_000000000046,
                      &v37);
      if ( (int)v36 >= 0 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
      if ( (int)v36 >= 0 && v38 == v37 )
        goto LABEL_12;
      v18 = v42;
    }
    v19 = a6;
    v16 = a7;
    v17 = v41;
LABEL_25:
    if ( (a8 & 1) != 0 )
    {
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v41, v19, v18, v16);
      if ( *(int ***)(a2 + 20) == v42 )
      {
LABEL_27:
        *(_DWORD *)(v41 + 60) = v19;
        goto LABEL_12;
      }
      v36 = v42;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v36);
      v36 = *(int ***)(v41 + 64);
      *(_DWORD *)(v41 + 64) = v42;
      v26 = (int *)&v36;
    }
    else
    {
      v26 = (int *)(v17 + 64);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v26);
    goto LABEL_27;
  }
  v22 = a6;
  CSyncIAMEventHandler::_HandleActivationForMonitor(a2 - 44, 0, a6, 0, (int)this, (int)this, (int)a6, a7, a8);
LABEL_19:
  ppvOut = 0;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a2 - 36),
         &stru_1003673C,
         &_GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         &ppvOut) >= 0 )
  {
    v34 = *(void (__stdcall **)(void *, struct IUnknown *, struct IUnknown **, int, struct IUnknown *, int, int))(*(_DWORD *)ppvOut + 12);
    if ( (char *)v34 == (char *)CApplicationTargetingTracker::HandleActivation )
      CApplicationTargetingTracker::HandleActivation(ppvOut, v8, a4, a5, v22, a7, a8);
    else
      v34(ppvOut, v8, a4, a5, v22, a7, a8);
  }
  v23 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  }
  return 0;
}
