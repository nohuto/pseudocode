/*
 * XREFs of _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647
 * Callers:
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x102E1790 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x102E1802 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x102E18B0 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x102E2C50 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     _anonymous_namespace_::MatchesWindow @ 0x102E2C95 (_anonymous_namespace_--MatchesWindow.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CGJABUViewInfo@1@PAPAUHWND__@@1@Z @ 0x102F351D (-_GetHWNDsFromViewInfo@NotesManager@@CGJABUViewInfo@1@PAPAUHWND__@@1@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall anonymous_namespace_::WindowFromViewWrapper(_DWORD **this)
{
  int v2; // ebx
  int v4; // [esp+10h] [ebp-14h] BYREF
  int v5[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v4 = 0;
  v5[0] = 0;
  v5[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         v5) >= 0
    && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5[0] + 24))(
         *(_DWORD *)(*(_DWORD *)v5[0] + 24),
         v5[0],
         &v4) >= 0 )
  {
    v2 = v4;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return v2;
}
