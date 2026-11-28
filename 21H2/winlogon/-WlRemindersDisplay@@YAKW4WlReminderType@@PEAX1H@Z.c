/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400369B8
 * Callers:
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x14000F760 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140035E14 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140036950 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007CE10 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D3F0 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D640 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D750 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007EDA0 (-WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EF40 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14008A204 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001DA80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x1400373B0 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003760C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140068568 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140081488 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     WPP_SF_dSSl @ 0x140081960 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x140081BEC (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *String; // rsi
  unsigned int v10; // ebx
  char v11; // al
  unsigned __int16 v12; // cx
  unsigned __int16 *v13; // rax
  int v14; // eax
  int v15; // r12d
  PVOID *v16; // r12
  int v17; // edx
  unsigned int v18; // ebx
  int v19; // r8d
  CMachine *v20; // rcx
  unsigned __int16 *v21; // r15
  unsigned __int16 *v22; // rax
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // rax
  unsigned __int16 v25; // cx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned __int16 *v30; // rax
  unsigned __int16 v31; // cx
  unsigned int v32; // r13d
  unsigned __int16 v33; // cx
  int SystemMetrics; // eax
  unsigned __int16 *v35; // r12
  _BYTE *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rbx
  unsigned __int16 *v42; // [rsp+48h] [rbp-110h] BYREF
  unsigned __int16 *v43; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v44; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v45; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v46; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v47[2]; // [rsp+80h] [rbp-D8h]
  __int128 v48; // [rsp+90h] [rbp-C8h]
  __int128 v49; // [rsp+A0h] [rbp-B8h]
  __int128 v50; // [rsp+B0h] [rbp-A8h]
  unsigned __int16 *v51; // [rsp+C0h] [rbp-98h]
  int v52; // [rsp+C8h] [rbp-90h]
  _OWORD v53[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v54; // [rsp+120h] [rbp-38h]

  v7 = 87;
  memset_0(&v46, 0, 0x50uLL);
  v8 = 0LL;
  LODWORD(v53[0]) = 0;
  memset_0((char *)v53 + 8, 0, 0x50uLL);
  v42 = 0LL;
  String = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  v45 = 0LL;
  if ( !qword_1400D2240 )
    goto LABEL_29;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v46) = 80;
          *((_QWORD *)&v46 + 1) = L"Microsoft.SubscriberFailed";
          String = AllocAndLoadString(0x76Eu, (HANDLE *)qword_1400D2240);
          v47[0] = String;
          v43 = String;
          v47[1] = a2;
          goto LABEL_97;
        }
        goto LABEL_29;
      case 8:
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v22 = AllocAndLoadString(0x801u, (HANDLE *)qword_1400D2240);
        v23 = 2048;
        goto LABEL_34;
      case 9:
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v22 = AllocAndLoadString(0x803u, (HANDLE *)qword_1400D2240);
        v23 = 2050;
        goto LABEL_34;
    }
    if ( a1 > 11 )
    {
      if ( a1 == 13 )
      {
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.NTLMDisabledWarning";
        String = AllocAndLoadString(0x807u, (HANDLE *)qword_1400D2240);
        v47[0] = String;
        v43 = String;
        v24 = AllocAndLoadString(0x808u, (HANDLE *)qword_1400D2240);
        v25 = 2054;
        goto LABEL_36;
      }
      goto LABEL_59;
    }
  }
  else
  {
    if ( a1 == 6 )
    {
      LODWORD(v46) = 80;
      *((_QWORD *)&v46 + 1) = L"Microsoft.CachedLogon";
      v30 = AllocAndLoadString(0x7FBu, (HANDLE *)qword_1400D2240);
      v31 = 2044;
      goto LABEL_52;
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        LODWORD(v46) = 80;
        *((_QWORD *)&v46 + 1) = L"Microsoft.NetDriveReconnectFailed";
        String = AllocAndLoadString(0x7D0u, (HANDLE *)qword_1400D2240);
        v47[0] = String;
        v43 = String;
        v8 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_1400D2240);
        v47[1] = v8;
        v44 = v8;
        *((_QWORD *)&v48 + 1) = L"shell32.dll,-11";
        HIDWORD(v50) = 2;
        LODWORD(v50) = 120000;
        *(_QWORD *)&v49 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
        goto LABEL_19;
      }
      if ( a1 != 2 )
      {
        if ( a1 == 3 )
        {
          if ( a2 )
            v10 = *(_DWORD *)a2;
          else
            v10 = 0;
          if ( a3 )
            v11 = *a3;
          else
            v11 = 0;
          LODWORD(v46) = 80;
          *((_QWORD *)&v46 + 1) = L"Microsoft.LogoffWarning";
          if ( v11 )
          {
            v13 = AllocAndLoadString(0x804u, (HANDLE *)qword_1400D2240);
          }
          else
          {
            v12 = 2045;
            if ( v10 != -1 )
              v12 = 2017;
            v13 = AllocAndLoadString(v12, (HANDLE *)qword_1400D2240);
          }
          v47[0] = v13;
          v43 = v13;
          String = v13;
          v47[1] = &word_1400D2268;
          *((_QWORD *)&v48 + 1) = L"shell32.dll,-48";
          HIDWORD(v50) = (v10 != -1) + 1;
          v14 = 120000;
          if ( v10 <= 0x258 )
            v14 = -1;
          LODWORD(v50) = v14;
          goto LABEL_19;
        }
        if ( a1 != 4 )
        {
          if ( a1 == 5 )
          {
            LODWORD(v46) = 80;
            *((_QWORD *)&v46 + 1) = L"Microsoft.KerbCredentialsExpired";
            v22 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_1400D2240);
            v23 = 2042;
LABEL_34:
            v47[0] = v22;
            v43 = v22;
            String = v22;
            v24 = AllocAndLoadString(v23, (HANDLE *)qword_1400D2240);
            v25 = 2040;
LABEL_36:
            v47[1] = v24;
            v44 = v24;
            v8 = v24;
            v51 = AllocAndLoadString(v25, (HANDLE *)qword_1400D2240);
            *(_QWORD *)&v48 = v51;
            v45 = v51;
LABEL_97:
            *((_QWORD *)&v48 + 1) = L"shell32.dll,-48";
            HIDWORD(v50) = 2;
            LODWORD(v50) = 60000;
            goto LABEL_19;
          }
LABEL_59:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              16LL,
              &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
              (unsigned int)a1);
          }
          goto LABEL_29;
        }
        if ( a2 )
        {
          v42 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_1400D2240);
          if ( v42 )
          {
            LODWORD(v46) = 80;
            *((_QWORD *)&v46 + 1) = L"Microsoft.LogonHoursWarning";
            String = AllocAndLoadString(0x7DFu, (HANDLE *)qword_1400D2240);
            v47[0] = String;
            v43 = String;
            *((_QWORD *)&v48 + 1) = L"shell32.dll,-220";
            HIDWORD(v50) = 2;
            v26 = -1LL;
            v27 = -1;
            if ( *((_DWORD *)a2 + 1) > 2u )
              v27 = 60000;
            LODWORD(v50) = v27;
            do
              ++v26;
            while ( v42[v26] );
            v28 = (unsigned int)(v26 + 12);
            v29 = (unsigned int)v28;
            v8 = (unsigned __int16 *)WLAlloc(2 * v28);
            v47[1] = v8;
            v44 = v8;
            if ( v8 )
            {
              StringCchPrintfW(v8, v29, v42, *((unsigned int *)a2 + 1));
              goto LABEL_19;
            }
            v7 = 14;
          }
          else
          {
            v7 = 14;
          }
        }
LABEL_29:
        v21 = v42;
        goto LABEL_112;
      }
      LODWORD(v46) = 80;
      *((_QWORD *)&v46 + 1) = L"Microsoft.AuditingLogIsFull";
      v30 = AllocAndLoadString(0x7DDu, (HANDLE *)qword_1400D2240);
      v31 = 2014;
LABEL_52:
      v47[0] = v30;
      v43 = v30;
      String = v30;
      v8 = AllocAndLoadString(v31, (HANDLE *)qword_1400D2240);
      v47[1] = v8;
      v44 = v8;
      goto LABEL_97;
    }
  }
  if ( a4 || !a2 )
    goto LABEL_29;
  v32 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
  {
    if ( a1 == 10 )
      a1 = 12;
    v33 = 2009;
  }
  else if ( v32 )
  {
    v33 = 2011;
    if ( v32 == 1 )
      v33 = 2027;
  }
  else
  {
    v33 = 2012;
  }
  v21 = AllocAndLoadString(v33, (HANDLE *)qword_1400D2240);
  v42 = v21;
  if ( !v21 )
    goto LABEL_76;
  if ( !a1 )
  {
    SystemMetrics = GetSystemMetrics(4096);
    v35 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, (HANDLE *)qword_1400D2240);
    v51 = v35;
    v45 = v35;
    goto LABEL_83;
  }
  v36 = a3;
  if ( a3 )
  {
    if ( a1 == 12 )
    {
      v35 = v51;
    }
    else
    {
      v35 = AllocAndLoadString(0x805u, (HANDLE *)qword_1400D2240);
      v51 = v35;
      v45 = v35;
      v36 = a3;
    }
    v54 = v36;
LABEL_83:
    LODWORD(v46) = 80;
    *((_QWORD *)&v46 + 1) = L"Microsoft.PasswordExpiryWarning";
    String = AllocAndLoadString(0x7DAu, (HANDLE *)qword_1400D2240);
    v47[0] = String;
    v43 = String;
    *((_QWORD *)&v48 + 1) = L"shell32.dll,-194";
    HIDWORD(v50) = 1;
    LODWORD(v50) = 60000;
    v37 = -1LL;
    v38 = -1LL;
    do
      ++v38;
    while ( v21[v38] );
    v39 = (unsigned int)(v38 + 11);
    v52 = v39;
    if ( v35 )
    {
      do
        ++v37;
      while ( v35[v37] );
      v39 = (unsigned int)(v37 + v39);
      v52 = v39;
    }
    v40 = (unsigned int)v39;
    v8 = (unsigned __int16 *)WLAlloc(2 * v39);
    v47[1] = v8;
    v44 = v8;
    if ( v8 )
    {
      if ( v32 - 2 > 0xFFFFFFFC )
        StringCchCopyW(v8, (unsigned int)v40, v21);
      else
        StringCchPrintfW(v8, (unsigned int)v40, v21, v32);
      if ( v35 )
        StringCchCatW(v47[1], v40, v35);
LABEL_19:
      if ( !v47[1] )
      {
        v7 = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
        }
        goto LABEL_29;
      }
      v15 = a4;
      if ( a4 )
      {
        v18 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v46);
        v20 = WPP_GLOBAL_Control;
LABEL_27:
        if ( v18
          && v20 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v20 + 28) & 0x20) != 0
          && *((_BYTE *)v20 + 25) >= 2u )
        {
          WPP_SF_dSSl(*((_QWORD *)v20 + 2), v17, v19, v15, (__int64)v47[0], (__int64)v47[1], v18);
        }
        v7 = 0;
        goto LABEL_29;
      }
      v16 = &qword_1400D14B0[a1];
      if ( *v16 && WaitForSingleObject(*v16, 0) == 258 )
      {
        v18 = 0;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_26;
        }
        WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v19, (unsigned int)*v16, (__int64)v47[0], (__int64)v47[1]);
      }
      else
      {
        if ( *v16 )
        {
          CloseHandle(*v16);
          *v16 = 0LL;
        }
        v53[0] = v46;
        v53[1] = *(_OWORD *)v47;
        v53[2] = v48;
        v53[3] = v49;
        v53[4] = v50;
        v18 = WlRemindersiDisplayNow(v53, (unsigned int)a1, &qword_1400D14B0[a1]);
      }
      v20 = WPP_GLOBAL_Control;
LABEL_26:
      v15 = 0;
      goto LABEL_27;
    }
LABEL_76:
    v7 = 14;
  }
LABEL_112:
  if ( String )
    UHHeapFree((LPVOID *)&v43);
  if ( v8 )
    UHHeapFree((LPVOID *)&v44);
  if ( v51 )
    UHHeapFree((LPVOID *)&v45);
  if ( v21 )
    UHHeapFree((LPVOID *)&v42);
  return v7;
}
