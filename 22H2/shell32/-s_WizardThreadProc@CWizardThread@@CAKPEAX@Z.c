/*
 * XREFs of ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1804455C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180444FD8 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18057A10C (-FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x18057A33C (-GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18057A460 (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 */

__int64 __fastcall CWizardThread::s_WizardThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edi
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v13[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+90h] [rbp-70h]
  struct IHomeGroupPassword *v16[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbBuffer; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_OtherUsersBarrier_WizardThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  if ( CoCreateInstance(&CLSID_CXWizard, 0LL, 1u, &GUID_777ba87a_2498_4875_933a_3067de883070, &ppv) >= 0 )
  {
    v6 = a1[2];
    v7 = 4;
    v8 = *((_QWORD *)a1 + 2);
    v15 = 0;
    v16[0] = 0LL;
    v13[0] = v6;
    v14 = v8;
    v16[1] = *((struct IHomeGroupPassword **)a1 + 3);
    v13[1] = 1;
    if ( (v6 & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( (int)GetPreferredHomegroupSharingPreferencesForUser(Buffer, (struct HOMEGROUP_SHARING_SETTINGS *)v10) >= 0
        && (v10[4] & 0xF) == 0
        && !v11 )
      {
        v7 = 12;
      }
      FreeSharingSettingsMembers((struct HOMEGROUP_SHARING_SETTINGS *)v10);
    }
    if ( (int)GetPreferredHomeGroupPassword(v16) >= 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, _DWORD, int, _QWORD, _DWORD *, _DWORD))(*(_QWORD *)ppv + 176LL))(
        ppv,
        *(_QWORD *)a1,
        0LL,
        &CLSID_HgTask,
        0,
        v7,
        0LL,
        v13,
        0);
      if ( v16[0] )
        (*(void (__fastcall **)(struct IHomeGroupPassword *))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( a1 )
    CWizardThread::`scalar deleting destructor'((CWizardThread *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_OtherUsersBarrier_WizardThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  return 0LL;
}
