/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400166C0
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004EF0 (-WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016620 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400163DC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x140016850 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x140016AD0 (-IsUserOOBE@@YA_NXZ.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_S @ 0x14006A90C (WPP_SF_S.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400906F8 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v2; // di
  CMachine *v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+60h] [rbp-18h]
  unsigned int v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = 2;
  v7 = 0LL;
  v2 = 0;
  if ( IsUserOOBE() )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = 72LL;
      goto LABEL_9;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    {
LABEL_22:
      v3 = WPP_GLOBAL_Control;
      goto LABEL_23;
    }
    if ( GetLegalNotices(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System", (struct _LEGALINFO *)&v7) )
    {
      if ( GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)&v7) )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 75LL;
LABEL_9:
          WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
          goto LABEL_22;
        }
      }
      else
      {
        v2 = 1;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 74LL;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v2 = 1;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 73LL;
        goto LABEL_9;
      }
    }
  }
LABEL_23:
  if ( v2 )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v3 + 2), 76LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
        v3 = WPP_GLOBAL_Control;
      }
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v3 + 2), 77LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
    }
    v10 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v8);
    v5 = WlDisplayMessage(*((const unsigned __int16 **)&v7 + 1), (const unsigned __int16 *)v7, 0, &v11);
    if ( !v5 && v11 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      v5 = 1223;
    }
    ToResetTimeout();
  }
  else
  {
    v5 = 0;
  }
  if ( (_QWORD)v7 )
    UHHeapFree(&v7);
  if ( *((_QWORD *)&v7 + 1) )
    UHHeapFree((char *)&v7 + 8);
  return v5;
}
