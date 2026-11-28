/*
 * XREFs of ?OnViewUncloaking@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10247470
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CDevicePickerExperienceManager::OnViewUncloaking(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // esi
  _DWORD *v4; // eax
  _BYTE v6[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = 0;
  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&byte_100544A7,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( !*((_BYTE *)this + 36) )
    return -2147467259;
  return v3;
}
