/*
 * XREFs of ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800F9C44
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800F7A18 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801EA3DC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F1938 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802406A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     SHELL32_CDBurn_OnMediaChange @ 0x1802CA900 (SHELL32_CDBurn_OnMediaChange.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180448620 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180475CAC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x1800D7C48 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800F9D10 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801F12D8 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_DS @ 0x1801FADF4 (WPP_SF_DS.c)
 */

__int64 __fastcall CDBurn_OnMediaChange(int a1, const unsigned __int16 *a2)
{
  int CachedDriveInfoForDriveIndex; // ebx
  int DriveNumberW; // eax
  unsigned int *v6; // r9
  int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      43,
      (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      a1,
      (__int64)a2);
  }
  CachedDriveInfoForDriveIndex = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    CachedDriveInfoForDriveIndex = CCDBurn::_GetCachedDriveInfoForDriveIndex(DriveNumberW, v9, 0x104u, v6, v8, 0LL);
    if ( CachedDriveInfoForDriveIndex >= 0 )
    {
      if ( v8[0] )
      {
        if ( a1 )
          CCDBurn::_HandleBookkeeping(v9, 1);
        else
          CCDBurn::_DumpDiscInfo(v9);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      44LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      (unsigned int)CachedDriveInfoForDriveIndex);
  }
  return (unsigned int)CachedDriveInfoForDriveIndex;
}
