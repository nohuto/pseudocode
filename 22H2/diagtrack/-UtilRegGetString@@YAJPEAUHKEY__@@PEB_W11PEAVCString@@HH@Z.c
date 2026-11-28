/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180068990 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069B00 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006BB2C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BEF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C8AC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18006D380 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FDB10 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014185C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180068F04 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18006C710 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        struct CString *a5,
        int a6,
        int a7)
{
  HKEY v9; // r14
  unsigned int v10; // ebx
  LSTATUS v11; // eax
  LSTATUS ValueW; // eax
  void *pvData; // rsi
  __int64 v14; // r9
  LSTATUS v15; // eax
  int v16; // eax
  const struct std::nothrow_t *v17; // rdx
  unsigned int v19; // eax
  unsigned int v20; // eax
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  pcbData = 0;
  v9 = a1;
  hkey = a1;
  v10 = -2147467259;
  if ( !a5 )
    return 2147942487LL;
  if ( a2 || a7 )
  {
    v11 = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( v11 )
    {
      v19 = ERROR_HR_FROM_WIN32(v11);
      v10 = v19;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, &WPP_d384666da1ee34b0151c95867a86487a_Traceguids, v19);
      goto LABEL_11;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, (LPCWSTR)a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = operator new[](saturated_mul(((unsigned __int64)pcbData >> 1) + 1, 2uLL));
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, &WPP_d384666da1ee34b0151c95867a86487a_Traceguids, v14);
      goto LABEL_11;
    }
    v15 = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 2u, 0LL, pvData, &pcbData);
    if ( v15 )
    {
      v16 = ERROR_HR_FROM_WIN32(v15);
      v10 = v16;
      v21 = WPP_GLOBAL_Control;
      v17 = (const struct std::nothrow_t *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v22 = 105LL;
    }
    else
    {
      v16 = CString::Copy(a5, (const wchar_t *)pvData);
      v10 = v16;
      if ( v16 >= 0 )
      {
        v10 = 0;
LABEL_10:
        operator delete(pvData, v17);
        goto LABEL_11;
      }
      v21 = WPP_GLOBAL_Control;
      v17 = (const struct std::nothrow_t *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v22 = 106LL;
    }
    WPP_SF_D(v21[2], v22, &WPP_d384666da1ee34b0151c95867a86487a_Traceguids, (unsigned int)v16);
    goto LABEL_10;
  }
  if ( a4 )
  {
    if ( a6 )
      v20 = UtilExpandEnvVariable((LPCWSTR)a4, a5);
    else
      v20 = CString::Copy(a5, a4);
  }
  else
  {
    v20 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v20;
LABEL_11:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
