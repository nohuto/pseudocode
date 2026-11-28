/*
 * XREFs of ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803322B4
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180331474 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x1803300F4 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x1803308AC (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x180331D70 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 */

int __fastcall COperationStatusTileRateChart::_InitializeProgressSeries(COperationStatusTileRateChart *this)
{
  int v2; // r9d
  void *v3; // rdx
  COperationStatusTileRateChart *v4; // rcx
  int result; // eax
  int v6; // r8d
  void *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  int v9; // r9d
  void *v10; // rdx
  unsigned int pColor; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _OWORD v15[5]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  __int64 v18; // [rsp+E0h] [rbp-20h]
  __int128 v19[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v20; // [rsp+150h] [rbp+50h]
  COLORREF v21; // [rsp+160h] [rbp+60h] BYREF

  v18 = 0LL;
  memset_0(v15, 0, 0x68uLL);
  v2 = *((_DWORD *)this + 513);
  v3 = (void *)*((_QWORD *)this + 183);
  pColor = *((_DWORD *)this + 50);
  LODWORD(v15[0]) = 3;
  result = COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v4, v3, 33, v2, pColor, &v21);
  if ( result >= 0 )
  {
    v6 = *((_DWORD *)this + 513);
    v7 = (void *)*((_QWORD *)this + 183);
    DWORD2(v16) = v21;
    result = GetThemeColor(v7, 34, v6, 3802, &v21);
    if ( result >= 0 )
    {
      v9 = *((_DWORD *)this + 513);
      v10 = (void *)*((_QWORD *)this + 183);
      HIDWORD(v17) = v21;
      result = COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v10, 34, v9, v12);
      if ( result >= 0 )
      {
        v19[0] = v15[0];
        v19[2] = v15[2];
        v19[1] = v15[1];
        v19[4] = v15[4];
        LODWORD(v17) = v12[0];
        v19[3] = v15[3];
        v20 = v17;
        v19[5] = v16;
        v14 = v18;
        v13 = 0LL;
        return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                 (__int64)this,
                 5u,
                 (__int64)&v13,
                 v19,
                 (LPARAM *)this + 22);
      }
    }
  }
  return result;
}
