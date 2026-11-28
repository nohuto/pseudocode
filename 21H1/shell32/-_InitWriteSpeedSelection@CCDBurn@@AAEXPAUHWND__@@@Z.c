/*
 * XREFs of ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetBurnXFactor@CCDBurn@@CGXJJPAJ0@Z @ 0x69A2F4FE (-_GetBurnXFactor@CCDBurn@@CGXJJPAJ0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AAEJPAPAUtagSAFEARRAY@@@Z @ 0x69A2F999 (-_GetCurrentWriteSpeeds@CCDBurn@@AAEJPAPAUtagSAFEARRAY@@@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CGJJJPAGI@Z @ 0x69A30C6A (-_GetXFactorString@CCDBurn@@CGJJJPAGI@Z.c)
 */

void __thiscall CCDBurn::_InitWriteSpeedSelection(IPropertyBag **this, HWND hDlg)
{
  IPropertyBag **v2; // ebx
  int v3; // esi
  int XFactorString; // edi
  unsigned __int32 v5; // eax
  LONG v6; // ecx
  HWND v7; // ebx
  int v8; // eax
  int v9; // ecx
  WPARAM v10; // [esp-8h] [ebp-98h]
  LPARAM v11; // [esp+0h] [ebp-90h]
  void *v12; // [esp+0h] [ebp-90h]
  LPARAM v13; // [esp+0h] [ebp-90h]
  unsigned __int16 *v14; // [esp+0h] [ebp-90h]
  unsigned int v15; // [esp+4h] [ebp-8Ch]
  unsigned int v16; // [esp+4h] [ebp-8Ch]
  int v18; // [esp+14h] [ebp-7Ch]
  ULONG cElements; // [esp+18h] [ebp-78h]
  int v20; // [esp+1Ch] [ebp-74h] BYREF
  HWND hWnd; // [esp+20h] [ebp-70h]
  int v22; // [esp+24h] [ebp-6Ch] BYREF
  int v23; // [esp+28h] [ebp-68h] BYREF
  int v24; // [esp+2Ch] [ebp-64h]
  LPCWSTR lpString; // [esp+30h] [ebp-60h] BYREF
  void *ppvData; // [esp+34h] [ebp-5Ch] BYREF
  SAFEARRAY *psa; // [esp+38h] [ebp-58h] BYREF
  DWORD value; // [esp+3Ch] [ebp-54h] BYREF
  unsigned __int16 v29[2]; // [esp+40h] [ebp-50h] BYREF
  LONG v30; // [esp+44h] [ebp-4Ch] BYREF
  LONG v31; // [esp+48h] [ebp-48h] BYREF
  unsigned __int16 v32[32]; // [esp+4Ch] [ebp-44h] BYREF

  v2 = this;
  hWnd = GetDlgItem(hDlg, 14687);
  SendMessageW(hWnd, 0x14Bu, 0LL, v11);
  SetDlgItemTextW(hDlg, 14680, &pszSubIdList);
  v3 = 75;
  v24 = 0;
  v20 = 0;
  lpString = 0;
  psa = 0;
  if ( CCDBurn::_GetCurrentWriteSpeeds((CCDBurn *)v2, &psa) < 0 )
    goto LABEL_28;
  ppvData = 0;
  XFactorString = SafeArrayAccessData(psa, &ppvData);
  if ( XFactorString >= 0 )
  {
    cElements = psa->rgsabound[0].cElements;
    if ( cElements )
    {
      CCDBurn::_GetCachedMediaInfo(L"Media Type", v29, (const unsigned __int16 *)4, v12, v15);
      if ( (v29[0] & 6) == 0 )
        v3 = (*(_DWORD *)v29 & 0x700000) != 0 ? 2195 : 680;
      if ( PSPropertyBag_ReadDWORD(v2[152], L"HR", &value) >= 0
        && value == -1062599936
        && PSPropertyBag_ReadLONG(v2[152], L"WriteSpeed", &v31) >= 0
        && PSPropertyBag_ReadLONG(v2[152], L"XConversion", &v30) >= 0 )
      {
        CCDBurn::_GetBurnXFactor(v30, v31, &v20, &lpString, (int *)v13, (int *)HIDWORD(v13));
        v24 = 1;
      }
      v23 = 0;
      v5 = 0;
      v22 = 0;
      v6 = 0;
      v7 = hWnd;
      v31 = 0;
      v30 = 0;
      do
      {
        if ( v5 >= cElements )
          break;
        v18 = *(_DWORD *)((char *)ppvData + v6 + 8);
        CCDBurn::_GetBurnXFactor(v3, v18, &v23, &v22, (int *)v13, (int *)HIDWORD(v13));
        XFactorString = (int)CCDBurn::_GetXFactorString(v22, v23, XFactorString, v32, 0x20u, v14, v16);
        if ( XFactorString >= 0 )
        {
          HIDWORD(v10) = v32;
          LODWORD(v10) = 0;
          v8 = SendMessageW(v7, 0x143u, v10, v13);
          if ( v8 < 0 )
          {
            XFactorString = -2147024882;
          }
          else if ( (unsigned int)SendMessageW(v7, 0x151u, __PAIR64__(v18, v8), v13) == -1 )
          {
            XFactorString = -2147467259;
          }
        }
        v5 = v31 + 1;
        v6 = v30 + 16;
        ++v31;
        v30 += 16;
      }
      while ( XFactorString >= 0 );
      v2 = this;
      if ( XFactorString >= 0 )
      {
        SendMessageW(hWnd, 0x14Eu, 0LL, v13);
        if ( v24 )
        {
          if ( v20 < v23 || v20 == v23 && (int)lpString <= v22 )
            v24 = 0;
        }
      }
    }
    else
    {
      XFactorString = -2147418113;
    }
    SafeArrayUnaccessData(psa);
  }
  SafeArrayDestroy(psa);
  if ( XFactorString >= 0 )
  {
    PSPropertyBag_WriteLONG(v2[152], L"XConversion", v3);
    if ( v24 )
    {
      if ( TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             XFactorString,
             v9,
             ResourceStringAllocCopyExLocalAlloc,
             v9,
             (void **)&lpString) >= 0 )
      {
        SetDlgItemTextW(hDlg, 14680, lpString);
        LocalFree((HLOCAL)lpString);
      }
    }
  }
  else
  {
LABEL_28:
    EnableWindow(hWnd, 0);
    PSPropertyBag_Delete(v2[152], L"XConversion");
    PSPropertyBag_Delete(v2[152], L"WriteSpeed");
  }
}
