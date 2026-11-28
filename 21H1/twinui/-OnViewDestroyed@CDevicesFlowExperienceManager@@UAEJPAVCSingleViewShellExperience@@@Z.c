/*
 * XREFs of ?OnViewDestroyed@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243030
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x10243713 (-_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ.c)
 */

int __thiscall CDevicesFlowExperienceManager::OnViewDestroyed(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  _BYTE v5[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&byte_10053D2F,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  *((_BYTE *)this + 29) = 0;
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 28));
  return 0;
}
