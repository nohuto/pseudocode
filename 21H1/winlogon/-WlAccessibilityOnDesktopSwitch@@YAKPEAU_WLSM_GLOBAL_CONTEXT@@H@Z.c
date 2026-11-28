/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003062C
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005EBFC (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140030870 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140031930 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140061694 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // eax
  CSession *v5; // rcx
  void *v6; // r10
  unsigned int v7; // ebx
  DWORD LastError; // eax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int started; // eax
  void **v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE JobObjectInformation[40]; // [rsp+38h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-18h]

  v14 = 1;
  v4 = IsSessionConfigEmpty(a1, &v14);
  if ( !v4 )
    goto LABEL_12;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v4);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v14 )
  {
    v6 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
    if ( !v6 )
      goto LABEL_6;
    if ( !QueryInformationJobObject(v6, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_6:
        v7 = 0;
        if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 97LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
LABEL_31:
          v5 = WPP_GLOBAL_Control;
          goto LABEL_32;
        }
        goto LABEL_32;
      }
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_fef816497f8b30f03cacc66f077cd018_Traceguids, LastError);
LABEL_19:
      v5 = WPP_GLOBAL_Control;
      goto LABEL_6;
    }
    if ( !v16 )
      goto LABEL_19;
  }
  v9 = CSession::TerminateAtJob(*((CSession **)a1 + 2));
  if ( v9
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v9);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v10, a2, v13);
  v7 = started;
  if ( !started )
  {
    v7 = 0;
    goto LABEL_31;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, started);
    goto LABEL_31;
  }
LABEL_32:
  if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 100LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v7);
  return v7;
}
