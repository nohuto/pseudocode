/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UAGJPAI000@Z @ 0x100C4190
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z @ 0x101189B8 (-_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiManager::GetCornerMetrics(
        CEdgeUiManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int DpiForMonitor; // esi
  HMONITOR v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  int v13; // [esp-Ch] [ebp-24h]
  int v14; // [esp-Ch] [ebp-24h]
  int v15; // [esp-Ch] [ebp-24h]
  _BYTE v16[4]; // [esp+8h] [ebp-10h] BYREF
  HMONITOR v17; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF
  int nNumerator; // [esp+14h] [ebp-4h] BYREF

  DpiForMonitor = 0;
  if ( *((_DWORD *)this + 18) )
    goto LABEL_2;
  v17 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *((IUnknown **)this - 17),
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    DpiForMonitor = (*(int (__thiscall **)(_DWORD, void *, HMONITOR *))(*(_DWORD *)ppvOut + 20))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                      ppvOut,
                      &v17);
  }
  else if ( !IsRectEmpty((const RECT *)((char *)this + 88)) )
  {
    v7 = MonitorFromRect((LPCRECT)((char *)this + 88), 2u);
    v17 = v7;
    if ( v7 )
      goto LABEL_14;
    LastError = GetLastError();
    DpiForMonitor = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      DpiForMonitor = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
    {
      DpiForMonitor = -2147467259;
      goto LABEL_16;
    }
  }
  if ( DpiForMonitor >= 0 )
  {
    v7 = v17;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v7, 0, &nNumerator, v16);
    if ( DpiForMonitor >= 0 )
    {
      v8 = MulDiv(5, nNumerator, 96);
      v13 = nNumerator;
      *((_DWORD *)this + 18) = v8;
      v9 = MulDiv(5, v13, 96);
      v14 = nNumerator;
      *((_DWORD *)this + 19) = v9;
      v10 = MulDiv(10, v14, 96);
      v15 = nNumerator;
      *((_DWORD *)this + 20) = v10;
      *((_DWORD *)this + 21) = MulDiv(10, v15, 96);
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    *((_DWORD *)this + 18) = 5;
    *((_DWORD *)this + 19) = 5;
    *((_DWORD *)this + 20) = 10;
    *((_DWORD *)this + 21) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *((_DWORD *)this + 18);
  if ( a3 )
    *a3 = *((_DWORD *)this + 19);
  if ( a4 )
    *a4 = *((_DWORD *)this + 20);
  if ( a5 )
    *a5 = *((_DWORD *)this + 21);
  return DpiForMonitor;
}
