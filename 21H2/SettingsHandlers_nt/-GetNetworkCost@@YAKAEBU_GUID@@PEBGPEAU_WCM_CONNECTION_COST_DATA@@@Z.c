/*
 * XREFs of ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1801E6748
 * Callers:
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A3454 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1801E6858 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1801E65A8 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNetworkCost(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  HMODULE hLibModule; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v10[1] = -2LL;
  hLibModule = 0LL;
  v6 = LoadWcmApi(&hLibModule);
  if ( !v6 )
  {
    v6 = ((__int64 (__fastcall *)(const struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int *, _QWORD *))qword_1803509C8)(
           a1,
           a2,
           4LL,
           0LL,
           &v11,
           v10);
    if ( v6
      || ((v7 = v10[0], v11 != 8)
        ? (v6 = 13)
        : (*(_QWORD *)a3 = *(_QWORD *)v10[0], *(_DWORD *)a3 = (unsigned __int8)*(_DWORD *)a3),
          ((void (__fastcall *)(__int64))qword_180350CC8)(v7),
          v6) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_7361d4db311f3f17092727298c0730e6_Traceguids, v6);
    }
  }
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v6;
}
