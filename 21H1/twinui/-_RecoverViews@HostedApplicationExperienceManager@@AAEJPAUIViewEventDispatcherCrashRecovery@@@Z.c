/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100E94B0 (-SubscribeToServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QAE@XZ @ 0x100AE4A0 (--1WeakRef@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YGJPAVHostedApplicationExperienceManager@@PAVWeakRef@01@@Z @ 0x100F7D62 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YGJPAVHostedApplicationExperience.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9734c1ac5e412f40012bf020255c01dd___ @ 0x1012CFF6 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_9734c1ac5e412f40012bf020255c01dd___.c)
 *     _lambda_b9a9a9094b60de9c0d09975fb8ac2077_::_lambda_b9a9a9094b60de9c0d09975fb8ac2077_ @ 0x1012D153 (_lambda_b9a9a9094b60de9c0d09975fb8ac2077_--_lambda_b9a9a9094b60de9c0d09975fb8ac2077_.c)
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 */

void *__thiscall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  RTL_SRWLOCK *v2; // edi
  void *v3; // esi
  int v4; // edx
  int v5; // ebx
  CEnumerableObjectCollection *v6; // edi
  void *v7; // eax
  int *Ptr; // edi
  int v9; // esi
  void *v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  void *v15; // eax
  unsigned int v17; // [esp+0h] [ebp-58h]
  const char *v18; // [esp+4h] [ebp-54h]
  int v19; // [esp+8h] [ebp-50h]
  int v20; // [esp+1Ch] [ebp-3Ch] BYREF
  int *v21; // [esp+20h] [ebp-38h] BYREF
  void (__stdcall *v22)(PSRWLOCK); // [esp+24h] [ebp-34h] BYREF
  RTL_SRWLOCK *v23; // [esp+28h] [ebp-30h] BYREF
  RTL_SRWLOCK *v24; // [esp+2Ch] [ebp-2Ch]
  HostedApplicationExperienceManager *v25; // [esp+30h] [ebp-28h]
  int v26; // [esp+34h] [ebp-24h] BYREF
  unsigned int v27; // [esp+38h] [ebp-20h] BYREF
  int v28; // [esp+3Ch] [ebp-1Ch] BYREF
  int v29; // [esp+40h] [ebp-18h] BYREF
  CEnumerableObjectCollection *v30; // [esp+44h] [ebp-14h] BYREF
  int v31[3]; // [esp+48h] [ebp-10h] BYREF
  int v32; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v2 = this;
  v25 = (HostedApplicationExperienceManager *)this;
  v30 = 0;
  v32 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IViewEventDispatcherCrashRecovery *, PVOID, PVOID, CEnumerableObjectCollection **))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 v2[26].Ptr,
                 v2[27].Ptr,
                 &v30);
  if ( (int)v3 < 0 )
  {
    v4 = 1278;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v17,
      v18,
      v19);
    goto LABEL_27;
  }
  v3 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v30 + 12))(
                 *(_DWORD *)(*(_DWORD *)v30 + 12),
                 v30,
                 &v27);
  if ( (int)v3 < 0 )
  {
    v4 = 1283;
    goto LABEL_5;
  }
  v5 = 0;
  if ( !v27 )
  {
LABEL_9:
    v24 = v2 + 34;
    AcquireSRWLockShared(v2 + 34);
    LOBYTE(v32) = 2;
    Ptr = (int *)v2[35].Ptr;
    v9 = *Ptr;
    v26 = *Ptr;
    while ( (int *)v9 != Ptr )
    {
      v29 = 0;
      LOBYTE(v32) = 3;
      if ( *(_DWORD *)(v9 + 20) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
        v10 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(v9 + 20))(
                        ***(_DWORD ***)(v9 + 20),
                        *(_DWORD *)(v9 + 20),
                        &_GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
                        &v29);
        if ( (int)v10 < 0
          || (v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v29 + 12))(
                              *(_DWORD *)(*(_DWORD *)v29 + 12),
                              v29,
                              *(_DWORD *)(v9 + 16)),
              (int)v10 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v10,
            v17,
            v18,
            v19);
        }
      }
      LOBYTE(v32) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v26);
      v9 = v26;
    }
    LOBYTE(v32) = 4;
    if ( v24 )
    {
      v23 = v24;
      v22 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
    }
    v28 = 0;
    LOBYTE(v32) = 5;
    v21 = &v28;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v21);
    v3 = (void *)Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(v25, v11);
    if ( (int)v3 >= 0 )
    {
      v13 = lambda_b9a9a9094b60de9c0d09975fb8ac2077_::_lambda_b9a9a9094b60de9c0d09975fb8ac2077_((struct CMarshaledInterface *)&v28);
      LOBYTE(v32) = 6;
      v15 = (void *)Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9734c1ac5e412f40012bf020255c01dd___(
                      v14,
                      v13);
      LOBYTE(v32) = 5;
      v3 = v15;
      Microsoft::WRL::WeakRef::~WeakRef(&v20);
      if ( (int)v3 >= 0 )
      {
        v3 = 0;
        goto LABEL_26;
      }
      v12 = 1367;
    }
    else
    {
      v12 = 1356;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v17,
      v18,
      v19);
LABEL_26:
    LOBYTE(v32) = 0;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v28);
    goto LABEL_27;
  }
  while ( 1 )
  {
    v31[0] = 0;
    LOBYTE(v32) = 1;
    v6 = v30;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v31);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v6 + 16))(
                   *(_DWORD *)(*(_DWORD *)v6 + 16),
                   v6,
                   v5,
                   &_GUID_f4a53d68_890b_4931_bdbf_71158377eece,
                   v31);
    v3 = v7;
    if ( (int)v7 < 0 )
      break;
    v2 = (RTL_SRWLOCK *)v25;
    lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator()(v17, v18);
    LOBYTE(v32) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v31);
    if ( ++v5 >= v27 )
      goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    1287,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v7,
    v17,
    v18,
    v19);
  LOBYTE(v32) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v31);
LABEL_27:
  v32 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  return v3;
}
