/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18006B9D4
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_d @ 0x18006C1F4 (WPP_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  int v2; // esi
  HRESULT v3; // eax
  int v4; // ebx
  LPVOID v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  LPVOID v8; // rcx
  LPVOID v9; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  v4 = v3;
  if ( v3 != -2147417850 )
  {
    if ( v3 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_11;
      v12 = 180LL;
LABEL_21:
      v13 = (unsigned int)v4;
LABEL_22:
      WPP_SF_d(v11[2], v12, &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids, v13);
      goto LABEL_11;
    }
    v2 = 1;
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v4 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v12 = 181LL;
    goto LABEL_21;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
  if ( v4 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v12 = 182LL;
    goto LABEL_21;
  }
  if ( pv )
  {
    v4 = CString::Copy(this, (const wchar_t *)pv, v6, v7);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 184LL;
      goto LABEL_21;
    }
  }
  else
  {
    v4 = -2147467261;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v12 = 183LL;
      v13 = 2147500035LL;
      goto LABEL_22;
    }
  }
LABEL_11:
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
