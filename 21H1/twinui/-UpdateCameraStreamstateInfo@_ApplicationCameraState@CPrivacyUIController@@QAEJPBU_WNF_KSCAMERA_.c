/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PA_N@Z @ 0x103C63F1
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 * Callees:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 *     _WPP_SF_SLd@28 @ 0x103C71FF (_WPP_SF_SLd@28.c)
 *     _WPP_SF_dSL@28 @ 0x103C7265 (_WPP_SF_dSL@28.c)
 */

int __thiscall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  CPrivacyUIController::_ApplicationCameraState *v3; // esi
  bool *v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  _DWORD **v7; // ebx
  int v8; // ebx
  int v10; // eax
  ULONG StreamState; // ecx
  bool v12; // zf
  int v14; // [esp+10h] [ebp-4h]

  v3 = this;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(0xBu, *((_QWORD *)WPP_GLOBAL_Control + 2), a2->StreamState, *((_DWORD *)this + 4), a2->ProcessId);
  }
  v4 = a3;
  v5 = 0;
  v6 = *((_DWORD *)v3 + 1);
  *a3 = 0;
  if ( v6 )
  {
    v7 = *(_DWORD ***)v3;
    while ( 1 )
    {
      v3 = this;
      if ( **v7 == a2->ProcessId )
        break;
      ++v5;
      ++v7;
      if ( v5 >= v6 )
      {
        v4 = a3;
        goto LABEL_10;
      }
    }
    v10 = 0;
    v8 = -2147316575;
    v14 = 0;
    if ( v5 < v6 )
    {
      _mm_lfence();
      v8 = 0;
      v10 = *(_DWORD *)(*(_DWORD *)this + 4 * v5);
      v14 = v10;
    }
    if ( v8 >= 0 && v10 )
    {
      StreamState = a2->StreamState;
      v12 = *(_DWORD *)(v10 + 8) == StreamState;
      *a3 = *(_DWORD *)(v10 + 8) != StreamState;
      *(_DWORD *)(v14 + 8) = StreamState;
      if ( !v12 )
        *((_DWORD *)this + 7) += 2 * (a2->StreamState == 1) - 1;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SLd(*((_QWORD *)WPP_GLOBAL_Control + 2), *((_DWORD *)this + 4), a2->ProcessId, *((_DWORD *)this + 7));
      }
    }
  }
  else
  {
LABEL_10:
    *v4 = 1;
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(v3, a2);
  }
  return v8;
}
