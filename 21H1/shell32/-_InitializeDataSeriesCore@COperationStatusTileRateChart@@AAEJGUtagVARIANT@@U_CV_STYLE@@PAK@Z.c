/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AAEJGUtagVARIANT@@U_CV_STYLE@@PAK@Z @ 0x69B267D2
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26B02 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26C9C (-_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        int this,
        unsigned __int16 a2,
        _DWORD *a3,
        __int64 a4,
        LONGLONG a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31)
{
  int DataSource; // esi
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v36; // [esp-8h] [ebp-98h]
  WPARAM v37; // [esp-8h] [ebp-98h]
  LPARAM v38; // [esp+0h] [ebp-90h]
  LPARAM v39; // [esp+0h] [ebp-90h]
  _BYTE v40[104]; // [esp+10h] [ebp-80h] BYREF
  struct tagVARIANT v41; // [esp+78h] [ebp-18h] BYREF
  WPARAM wParam; // [esp+88h] [ebp-8h] BYREF

  *a3 = 0;
  *(_QWORD *)&v41.vt = a4;
  v36 = *(_DWORD *)(this + 148);
  v41.llVal = a5;
  qmemcpy(v40, &a6, sizeof(v40));
  DataSource = CvCreateDataSource(0, a2, v36, (unsigned int *)&wParam);
  if ( DataSource >= 0 )
  {
    v33 = 0;
    if ( *(_DWORD *)(this + 148) )
    {
      while ( DataSource >= 0 )
      {
        v34 = CvSetData(wParam, v33++, &v41);
        DataSource = v34;
        if ( v33 >= *(_DWORD *)(this + 148) )
          goto LABEL_5;
      }
    }
    else
    {
LABEL_5:
      if ( DataSource >= 0 )
      {
        HIDWORD(v37) = wParam;
        LODWORD(v37) = 0;
        SendMessageW(*(HWND *)(this + 12), 0x401u, v37, v38);
        SendMessageW(*(HWND *)(this + 12), 0x405u, __PAIR64__(v40, wParam), v39);
        *a3 = wParam;
        return DataSource;
      }
    }
  }
  if ( (_DWORD)wParam )
    CvCloseDataSource(wParam);
  return DataSource;
}
