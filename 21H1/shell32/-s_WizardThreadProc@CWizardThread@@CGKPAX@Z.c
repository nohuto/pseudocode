/*
 * XREFs of ?s_WizardThreadProc@CWizardThread@@CGKPAX@Z @ 0x69BFC000
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCWizardThread@@QAEPAXI@Z @ 0x69BFBB91 (--_GCWizardThread@@QAEPAXI@Z.c)
 *     ?FreeSharingSettingsMembers@@YGXPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC769 (-FreeSharingSettingsMembers@@YGXPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YGJPAPAUIHomeGroupPassword@@@Z @ 0x69CEC8F2 (-GetPreferredHomeGroupPassword@@YGJPAPAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC9CE (-GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 */

DWORD __thiscall CWizardThread::s_WizardThreadProc(void *this, CWizardThread *a2)
{
  unsigned int v2; // ecx
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  unsigned __int16 *v7; // [esp+4h] [ebp-258h]
  struct HOMEGROUP_SHARING_SETTINGS *v8; // [esp+4h] [ebp-258h]
  struct HOMEGROUP_SHARING_SETTINGS *v9; // [esp+8h] [ebp-254h]
  char v10; // [esp+14h] [ebp-248h]
  int v11; // [esp+18h] [ebp-244h]
  LPVOID ppv; // [esp+28h] [ebp-234h] BYREF
  _DWORD v13[4]; // [esp+2Ch] [ebp-230h] BYREF
  void *v14; // [esp+3Ch] [ebp-220h]
  int v15; // [esp+40h] [ebp-21Ch]
  DWORD pcbBuffer; // [esp+48h] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+4Ch] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_OtherUsersBarrier_WizardThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( CoCreateInstance(&CLSID_CXWizard, 0, 1u, &_GUID_777ba87a_2498_4875_933a_3067de883070, &ppv) >= 0 )
  {
    v3 = *((_DWORD *)a2 + 2);
    v13[0] = *((_DWORD *)a2 + 1);
    v13[2] = v3;
    v4 = *((_DWORD *)a2 + 3);
    v13[1] = 1;
    v13[3] = 0;
    v14 = 0;
    v15 = v4;
    v5 = 4;
    if ( (v13[0] & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( GetPreferredHomegroupSharingPreferencesForUser(v7, v9) >= 0 && (v10 & 0xF) == 0 && !v11 )
        v5 = 12;
      FreeSharingSettingsMembers(v8);
    }
    if ( GetPreferredHomeGroupPassword((struct IHomeGroupPassword **)v7) >= 0 )
    {
LABEL_12:
      (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, GUID *, _DWORD, int, _DWORD, _DWORD *, _DWORD))(*(_DWORD *)ppv + 88))(
        *(_DWORD *)(*(_DWORD *)ppv + 88),
        ppv,
        *(_DWORD *)a2,
        0,
        &CLSID_HgTask,
        0,
        v5,
        0,
        v13,
        0);
      if ( v14 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( a2 )
    CWizardThread::`scalar deleting destructor'(a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_OtherUsersBarrier_WizardThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0;
}
