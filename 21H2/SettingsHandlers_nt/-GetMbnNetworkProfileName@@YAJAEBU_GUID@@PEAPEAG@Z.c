/*
 * XREFs of ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A3154
 * Callers:
 *     ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180093050 (-SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A32E4 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A3454 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18009A968 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801EEB24 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetMbnNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int Instance; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-39h] BYREF
  int v7; // [rsp+38h] [rbp-31h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR sz[8]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+70h] [rbp+7h]

  *a2 = 0LL;
  v8 = 0LL;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    bstrString = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MbnConnectionManager,
                 0LL,
                 0x17u,
                 &GUID_dcbbbab6_201d_4bbb_aaee_338e368af6fa,
                 (LPVOID *)&bstrString);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(BSTR, OLECHAR *, __int64 *))(*(_QWORD *)bstrString + 24LL))(
                   bstrString,
                   sz,
                   &v8);
    if ( bstrString )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 16LL))(bstrString);
  }
  else
  {
    Instance = -2147024774;
  }
  if ( Instance >= 0 )
  {
    bstrString = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, int *, BSTR *))(*(_QWORD *)v8 + 56LL))(v8, &v7, &bstrString);
    if ( Instance >= 0 )
    {
      if ( v7 == 1 )
      {
        Instance = CoAllocString((IMalloc *)bstrString, a2);
      }
      else
      {
        *(_OWORD *)sz = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        Instance = CMbnApiUtil::GetDefaultProfileName((CMbnApiUtil *)sz, a1, (unsigned __int16 **)&bstrString);
        if ( Instance >= 0 )
          Instance = CoAllocString((IMalloc *)bstrString, a2);
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)sz);
      }
    }
    SysFreeString(bstrString);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)Instance;
}
