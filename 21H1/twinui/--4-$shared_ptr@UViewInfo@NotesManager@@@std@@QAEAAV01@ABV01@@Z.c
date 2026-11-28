/*
 * XREFs of ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101B996D (-OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D2047 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV-$shared_ptr@UViewInfoAuto@@@s.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D (-_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV-$shared_p.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D20EE (-_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_432dd31b41a8d3b31f7b7dc9afe2d734_::operator() @ 0x102E0499 (_lambda_432dd31b41a8d3b31f7b7dc9afe2d734_--operator().c)
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58 (-_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z.c)
 *     ?_FocusOnNextView@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F2A43 (-_FocusOnNextView@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ @ 0x102F4DB7 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ @ 0x102F5B32 (-_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996 (-_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::shared_ptr<NotesManager::ViewInfo>::operator=(_DWORD *this, int *a2)
{
  int v3; // edx
  int v4; // eax
  std::_Ref_count_base *v5; // ecx

  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  v5 = (std::_Ref_count_base *)this[1];
  this[1] = v3;
  *this = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
