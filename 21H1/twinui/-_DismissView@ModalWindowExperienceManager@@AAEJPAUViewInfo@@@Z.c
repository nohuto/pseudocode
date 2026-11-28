/*
 * XREFs of ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z @ 0x100A2350 (-OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UAGJIJ@Z @ 0x102CE800 (-OnShellHookMessage@ModalWindowExperienceManager@@UAGJIJ@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D1D32 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerIn.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 *     ??$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@Z @ 0x102C94A3 (--$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@.c)
 *     ?OnDismissed@ModalExperienceDialog@@QAEXXZ @ 0x102CDF66 (-OnDismissed@ModalExperienceDialog@@QAEXXZ.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 */

void *__thiscall ModalWindowExperienceManager::_DismissView(ModalWindowExperienceManager *this, struct ViewInfo *a2)
{
  void *v3; // esi
  int v4; // edx
  ModalExperienceDialog *v6; // ecx
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing View",
    (unsigned __int64 *)a2 + 3);
  if ( *((_DWORD *)a2 + 1) )
  {
    v3 = (void *)ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
                   this != 0 ? (char *)this + 60 : 0,
                   a2,
                   3);
    if ( (int)v3 < 0 )
    {
      v4 = 1388;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v3,
        v9,
        v10,
        v11);
      return v3;
    }
  }
  v3 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
                 *((RTL_SRWLOCK **)a2 + 11),
                 *((_QWORD *)a2 + 3));
  if ( (int)v3 < 0 )
  {
    v4 = 1391;
    goto LABEL_4;
  }
  v6 = (ModalExperienceDialog *)*((_DWORD *)a2 + 10);
  if ( v6 )
    ModalExperienceDialog::OnDismissed(v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a2 + 9);
  if ( *((_DWORD *)a2 + 1) )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 62) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 62) + 16),
                   *((_DWORD *)this + 62),
                   *((_DWORD *)a2 + 1));
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7,
        v9,
        v10,
        v11);
  }
  if ( *(_DWORD *)a2 )
  {
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)a2 + 196))(
                   *(_DWORD *)(**(_DWORD **)a2 + 196),
                   *(_DWORD *)a2,
                   0);
    v3 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1406,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v9,
        v10,
        v11);
      return v3;
    }
  }
  return 0;
}
