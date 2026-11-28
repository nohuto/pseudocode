/*
 * XREFs of ?HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242F10
 * Callers:
 *     ?Hide@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242EF0 (-Hide@CDevicesFlowExperienceManager@@UAGJXZ.c)
 *     ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@_N@Z @ 0x10242FA0 (-OnIdleStateChanged@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall CDevicesFlowExperienceManager::HideFlyout(CDevicesFlowExperienceManager *this)
{
  _DWORD *v1; // eax
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-30h]
  const char *v6; // [esp+4h] [ebp-2Ch]
  int v7[9]; // [esp+8h] [ebp-28h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&word_10053CB6,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(*((_DWORD *)this + 8) + 4) + 12))(
                 *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 8) + 4) + 12),
                 *((_DWORD *)this + 8) + 4);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    194,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    v2,
    v5,
    v6,
    v7[0]);
  return v3;
}
