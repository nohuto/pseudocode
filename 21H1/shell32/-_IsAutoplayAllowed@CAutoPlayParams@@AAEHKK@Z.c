/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AAEXK@Z @ 0x69ACD3CC (-_FoundContent@CAutoPlayParams@@AAEXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AAEJXZ @ 0x69ACF1CF (-_Sniff@CAutoPlayParams@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AAEJPAVCMountPoint@@KPAH@Z @ 0x69ACE5F6 (-_QueryRunningObject@CAutoPlayParams@@AAEJPAVCMountPoint@@KPAH@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QAEHPAUHWND__@@K@Z @ 0x69C10707 (-AppAllowsAutoRun@CMountPoint@@QAEHPAUHWND__@@K@Z.c)
 */

int __thiscall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, unsigned int a2, unsigned int a3)
{
  int v4; // ebx
  unsigned int i; // eax
  HWND ForegroundWindow; // eax
  unsigned int v7; // ebx
  int v8; // edi
  CAutoPlayParams *v9; // ecx
  HRESULT v10; // esi
  CAutoPlayParams *v11; // ecx
  _UNKNOWN **v12; // eax
  void *v13; // ecx
  HRESULT v16; // [esp+14h] [ebp-2Ch]
  int v17; // [esp+18h] [ebp-28h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v19; // [esp+20h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-1Ch] BYREF
  void *v21; // [esp+28h] [ebp-18h] BYREF
  void *v22; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  for ( i = 0; i < 34; i += 2 )
  {
    if ( (a2 & dword_69882430[i]) != 0 )
      v4 |= dword_69882434[i];
  }
  ForegroundWindow = (HWND)*((_DWORD *)this + 10);
  if ( !ForegroundWindow )
  {
    ForegroundWindow = GetForegroundWindow();
    *((_DWORD *)this + 10) = ForegroundWindow;
  }
  v7 = a3 | v4;
  v8 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 7), ForegroundWindow, v7);
  v17 = v8;
  if ( !v8 )
    SQMAutoPlayAction((void *)3);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      19,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v7,
      v8);
  if ( v8 )
  {
    ppv = 0;
    v23 = 0;
    v10 = CoCreateInstance(
            &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0,
            4u,
            &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    if ( v10 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v9, *((struct CMountPoint **)this + 7), v7, &v17);
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v8 = v17;
      }
      else
      {
        v8 = v17;
        WPP_SF_Dd(
          21,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v7,
          v17);
        v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
LABEL_35:
      if ( v10 < 0 && v12 != &WPP_GLOBAL_Control && ((_BYTE)v12[7] & 8) != 0 )
        WPP_SF_d(22, (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids, (int)v12[4], (int)v12[5], v10);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      return v8;
    }
    v21 = 0;
    LOBYTE(v23) = 1;
    v10 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
            *(_DWORD *)(*(_DWORD *)ppv + 12),
            ppv,
            &SID_IImmersiveMonitorService,
            &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v21);
    v16 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 12))(
              *(_DWORD *)(*(_DWORD *)v21 + 12),
              v21,
              &v19);
      v16 = v10;
      if ( v10 >= 0 )
      {
        v18 = -1;
        if ( v19 == 1 )
        {
          v22 = 0;
          LOBYTE(v23) = 2;
          v10 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  &IID_IImmersiveSystemMode,
                  &_GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                  &v22);
          v16 = v10;
          if ( v10 >= 0 )
          {
            v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v22 + 12))(
                    *(_DWORD *)(*(_DWORD *)v22 + 12),
                    v22,
                    &v18);
            v16 = v10;
          }
          LOBYTE(v23) = 1;
          v11 = (CAutoPlayParams *)v22;
          if ( v22 )
          {
            v22 = 0;
            (*(void (__thiscall **)(_DWORD, CAutoPlayParams *))(*(_DWORD *)v11 + 8))(
              *(_DWORD *)(*(_DWORD *)v11 + 8),
              v11);
            v10 = v16;
          }
        }
        if ( v10 >= 0 && (v19 > 1 || !v18) )
        {
          CAutoPlayParams::_QueryRunningObject(v11, *((struct CMountPoint **)this + 7), v7, &v17);
          v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          {
            v8 = v17;
LABEL_28:
            LOBYTE(v23) = 0;
            v13 = v21;
            if ( v21 )
            {
              v21 = 0;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
              v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
              v10 = v16;
            }
            goto LABEL_35;
          }
          v8 = v17;
          WPP_SF_Dd(
            20,
            (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v7,
            v17);
        }
      }
    }
    v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  return v8;
}
