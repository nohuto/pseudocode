/*
 * XREFs of ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1801E51B8
 * Callers:
 *     ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180092270 (-SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1801E4F08 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1801E50A8 (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeCostMenuItem(const struct _GUID *a1, const unsigned __int16 *a2, int a3)
{
  int WcmApi; // ebx
  int v7; // edi
  int v8; // esi
  __int64 v9; // rcx
  USHORT v10; // dx
  unsigned int v11; // edi
  int v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+44h] [rbp-1Ch]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  HMODULE hLibModule[2]; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+98h] [rbp+38h] BYREF

  hLibModule[1] = (HMODULE)-2LL;
  hLibModule[0] = 0LL;
  WcmApi = LoadWcmApi(hLibModule);
  if ( WcmApi )
    goto LABEL_29;
  v7 = (a3 == 1) + 1;
  WcmApi = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v13);
  if ( WcmApi || v7 == v13 )
    goto LABEL_29;
  v8 = 0;
  switch ( v14 )
  {
    case 0:
      goto LABEL_12;
    case 1:
      WcmApi = 5;
      goto LABEL_29;
    case 2:
      break;
    case 3:
LABEL_12:
      v8 = v7;
      break;
    default:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          WcmApi + 14,
          &WPP_7361d4db311f3f17092727298c0730e6_Traceguids,
          v14);
      break;
  }
  v17 = 1;
  WcmApi = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64 *))qword_18034EB48)(1LL, 0LL, &v17, &v15);
  if ( !WcmApi )
  {
    v13 = v8;
    WcmApi = ((__int64 (__fastcall *)(__int64, const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_18034EA88)(
               v15,
               a1,
               a2,
               260LL,
               0LL,
               8,
               &v13);
    if ( WcmApi )
    {
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_25;
      v10 = 16;
    }
    else
    {
      WcmApi = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v13);
      if ( WcmApi )
        goto LABEL_25;
      if ( v7 == v13 )
        goto LABEL_25;
      v14 = 2;
      v13 = v7;
      WcmApi = ((__int64 (__fastcall *)(__int64, const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_18034EA88)(
                 v15,
                 a1,
                 a2,
                 260LL,
                 0LL,
                 8,
                 &v13);
      if ( !WcmApi )
        goto LABEL_25;
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_25;
      v10 = 15;
    }
    WPP_SF_D(*(_QWORD *)(v9 + 16), v10, &WPP_7361d4db311f3f17092727298c0730e6_Traceguids, WcmApi);
LABEL_25:
    ((void (__fastcall *)(__int64, _QWORD))qword_18034EC08)(v15, 0LL);
    goto LABEL_29;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11u, &WPP_7361d4db311f3f17092727298c0730e6_Traceguids, WcmApi);
LABEL_29:
  v11 = (unsigned __int16)WcmApi | 0x80070000;
  if ( WcmApi <= 0 )
    v11 = WcmApi;
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v11;
}
