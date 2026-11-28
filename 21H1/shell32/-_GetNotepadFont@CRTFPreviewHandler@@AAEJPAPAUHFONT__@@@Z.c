/*
 * XREFs of ?_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z @ 0x69B2E3A1
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UAGJPAUIStream@@K@Z @ 0x69B2DF30 (-Initialize@CRTFPreviewHandler@@UAGJPAUIStream@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_RegGetInt@CRTFPreviewHandler@@AAEKPAUHKEY__@@PBGK@Z @ 0x69B2E6BE (-_RegGetInt@CRTFPreviewHandler@@AAEKPAUHKEY__@@PBGK@Z.c)
 *     ?_RegGetString@CRTFPreviewHandler@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69B2E714 (-_RegGetString@CRTFPreviewHandler@@AAEJPAUHKEY__@@PBG1PAGK@Z.c)
 */

unsigned int __thiscall CRTFPreviewHandler::_GetNotepadFont(CRTFPreviewHandler *this, HFONT *a2)
{
  HGDIOBJ StockObject; // eax
  HDC DC; // edi
  LSTATUS v4; // eax
  HKEY v5; // esi
  CRTFPreviewHandler *v6; // ecx
  CRTFPreviewHandler *v7; // ecx
  CRTFPreviewHandler *v8; // ecx
  CRTFPreviewHandler *v9; // ecx
  CRTFPreviewHandler *v10; // ecx
  CRTFPreviewHandler *v11; // ecx
  CRTFPreviewHandler *v12; // ecx
  CRTFPreviewHandler *v13; // ecx
  CRTFPreviewHandler *v14; // ecx
  CRTFPreviewHandler *v15; // ecx
  CRTFPreviewHandler *v16; // ecx
  CRTFPreviewHandler *v17; // ecx
  int Int; // esi
  int DeviceCaps; // eax
  CRTFPreviewHandler *v20; // ecx
  HFONT v21; // eax
  unsigned int v22; // esi
  signed int LastError; // eax
  bool v24; // sf
  signed int v25; // eax
  bool v26; // sf
  size_t v28; // [esp-4h] [ebp-D0h]
  HKEY phkResult; // [esp+Ch] [ebp-C0h] BYREF
  _BYTE pv[8]; // [esp+10h] [ebp-BCh] BYREF
  unsigned int v31; // [esp+18h] [ebp-B4h]
  unsigned int v32; // [esp+1Ch] [ebp-B0h]
  unsigned int v33; // [esp+20h] [ebp-ACh]
  unsigned __int8 v34; // [esp+24h] [ebp-A8h]
  unsigned __int8 v35; // [esp+25h] [ebp-A7h]
  unsigned __int8 v36; // [esp+26h] [ebp-A6h]
  unsigned __int8 v37; // [esp+27h] [ebp-A5h]
  unsigned __int8 v38; // [esp+28h] [ebp-A4h]
  unsigned __int8 v39; // [esp+29h] [ebp-A3h]
  unsigned __int8 v40; // [esp+2Ah] [ebp-A2h]
  unsigned __int8 v41; // [esp+2Bh] [ebp-A1h]
  LOGFONTW lf; // [esp+6Ch] [ebp-60h] BYREF

  *a2 = 0;
  StockObject = GetStockObject(16);
  if ( StockObject && GetObjectW(StockObject, 92, pv) && (DC = GetDC(0)) != 0 )
  {
    v4 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Notepad", 0, 0, 0, 0x20019u, 0, &phkResult, 0);
    LODWORD(v28) = 92;
    phkResult = v4 == 0 ? phkResult : 0;
    v5 = phkResult;
    memset(&lf, 0, v28);
    lf.lfEscapement = CRTFPreviewHandler::_RegGetInt(v6, v5, L"lfEscapement", v31);
    lf.lfOrientation = CRTFPreviewHandler::_RegGetInt(v7, phkResult, L"lfOrientation", v32);
    lf.lfWeight = CRTFPreviewHandler::_RegGetInt(v8, phkResult, L"lfWeight", v33);
    lf.lfItalic = CRTFPreviewHandler::_RegGetInt(v9, phkResult, L"lfItalic", v34);
    lf.lfUnderline = CRTFPreviewHandler::_RegGetInt(v10, phkResult, L"lfUnderline", v35);
    lf.lfStrikeOut = CRTFPreviewHandler::_RegGetInt(v11, phkResult, L"lfStrikeOut", v36);
    lf.lfCharSet = CRTFPreviewHandler::_RegGetInt(v12, phkResult, L"lfCharSet", v37);
    lf.lfOutPrecision = CRTFPreviewHandler::_RegGetInt(v13, phkResult, L"lfOutPrecision", v38);
    lf.lfClipPrecision = CRTFPreviewHandler::_RegGetInt(v14, phkResult, L"lfClipPrecision", v39);
    lf.lfQuality = CRTFPreviewHandler::_RegGetInt(v15, phkResult, L"lfQuality", v40);
    lf.lfPitchAndFamily = CRTFPreviewHandler::_RegGetInt(v16, phkResult, L"lfPitchAndFamily", v41);
    Int = CRTFPreviewHandler::_RegGetInt(v17, phkResult, L"iPointSize", 0x64u);
    DeviceCaps = GetDeviceCaps(DC, 90);
    lf.lfHeight = -MulDiv(Int, DeviceCaps, 720);
    CRTFPreviewHandler::_RegGetString(
      v20,
      phkResult,
      (const unsigned __int16 *)v20,
      (const unsigned __int16 *)v20,
      lf.lfFaceName,
      (unsigned int)v20);
    v21 = CreateFontIndirectW(&lf);
    *a2 = v21;
    if ( v21 )
    {
      v22 = 0;
    }
    else
    {
      LastError = GetLastError();
      v22 = LastError;
      v24 = LastError < 0;
      if ( LastError > 0 )
      {
        v22 = (unsigned __int16)LastError | 0x80070000;
        v24 = 1;
      }
      if ( !v24 )
        v22 = -2147467259;
    }
    ReleaseDC(0, DC);
  }
  else
  {
    v25 = GetLastError();
    v22 = v25;
    v26 = v25 < 0;
    if ( v25 > 0 )
    {
      v22 = (unsigned __int16)v25 | 0x80070000;
      v26 = 1;
    }
    if ( !v26 )
      return -2147467259;
  }
  return v22;
}
