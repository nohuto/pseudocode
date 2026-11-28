/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001F490
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140020E94 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D570 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001F0E0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001F950 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400204E0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140022684 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG updated; // eax
  ULONG v8; // edi
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  ULONG v12; // eax
  ULONG v13; // eax
  ULONG v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment((void **)&Environment);
  v8 = updated;
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 37LL;
      v20 = updated;
      goto LABEL_22;
    }
  }
  else
  {
    v9 = SetupBasicEnvironment(&Environment);
    v8 = v9;
    if ( v9 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 38LL;
        v20 = v9;
        goto LABEL_22;
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 74) )
      {
        v10 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 0LL, &Environment);
        v8 = v10;
        if ( v10 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 39LL;
            v20 = v10;
            goto LABEL_22;
          }
          goto LABEL_62;
        }
        v11 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v8 = v11;
        if ( v11 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 40LL;
            v20 = v11;
            goto LABEL_22;
          }
          goto LABEL_62;
        }
        v12 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 1LL, &Environment);
        v8 = v12;
        if ( v12 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 41LL;
            v20 = v12;
            goto LABEL_22;
          }
          goto LABEL_62;
        }
        v13 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v8 = v13;
        if ( v13 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 42LL;
            v20 = v13;
            goto LABEL_22;
          }
          goto LABEL_62;
        }
        v14 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 1LL, &Environment);
        v8 = v14;
        if ( v14 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 43LL;
            v20 = v14;
            goto LABEL_22;
          }
          goto LABEL_62;
        }
        if ( (int)StringCchPrintfW(v23, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
        {
          v15 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 0LL, &Environment);
          if ( v15
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v15);
          }
          v16 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 1LL, &Environment);
          if ( v16
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v16);
          }
        }
        v8 = 0;
      }
      if ( a2 && (v17 = CUser::UpdateUserEnvironment(this, (void **)&Environment), (v8 = v17) != 0) )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = 46LL;
          v20 = v17;
LABEL_22:
          WPP_SF_D(*((_QWORD *)v18 + 2), v19, &WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v20);
        }
      }
      else
      {
        *a3 = Environment;
      }
    }
  }
LABEL_62:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}
