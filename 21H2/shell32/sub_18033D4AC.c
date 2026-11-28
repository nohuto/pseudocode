/*
 * XREFs of sub_18033D4AC @ 0x18033D4AC
 * Callers:
 *     sub_18033CF50 @ 0x18033CF50 (sub_18033CF50.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18033D82C @ 0x18033D82C (sub_18033D82C.c)
 *     sub_18033D8B0 @ 0x18033D8B0 (sub_18033D8B0.c)
 */

__int64 __fastcall sub_18033D4AC(__int64 a1, HFONT *a2)
{
  unsigned int v2; // edi
  HGDIOBJ StockObject; // rax
  HDC DC; // rsi
  LSTATUS v6; // eax
  HKEY v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  int DeviceCaps; // eax
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  HFONT v25; // rax
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  LOGFONTW lf; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pv[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp-38h]
  unsigned int v31; // [rsp+CCh] [rbp-34h]
  unsigned int v32; // [rsp+D0h] [rbp-30h]
  unsigned __int8 v33; // [rsp+D4h] [rbp-2Ch]
  unsigned __int8 v34; // [rsp+D5h] [rbp-2Bh]
  unsigned __int8 v35; // [rsp+D6h] [rbp-2Ah]
  unsigned __int8 v36; // [rsp+D7h] [rbp-29h]
  unsigned __int8 v37; // [rsp+D8h] [rbp-28h]
  unsigned __int8 v38; // [rsp+D9h] [rbp-27h]
  unsigned __int8 v39; // [rsp+DAh] [rbp-26h]
  unsigned __int8 v40; // [rsp+DBh] [rbp-25h]

  v2 = 0;
  *a2 = 0LL;
  StockObject = GetStockObject(16);
  if ( StockObject && GetObjectW(StockObject, 92, pv) && (DC = GetDC(0LL)) != 0LL )
  {
    v6 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Notepad", 0, 0LL, 0, 0x20019u, 0LL, &phkResult, 0LL);
    v7 = phkResult;
    if ( v6 )
      v7 = 0LL;
    phkResult = v7;
    memset(&lf, 0, sizeof(lf));
    lf.lfEscapement = sub_18033D82C(v8, v7, L"lfEscapement", v30);
    lf.lfOrientation = sub_18033D82C(v9, phkResult, L"lfOrientation", v31);
    lf.lfWeight = sub_18033D82C(v10, phkResult, L"lfWeight", v32);
    lf.lfItalic = sub_18033D82C(v11, phkResult, L"lfItalic", v33);
    lf.lfUnderline = sub_18033D82C(v12, phkResult, L"lfUnderline", v34);
    lf.lfStrikeOut = sub_18033D82C(v13, phkResult, L"lfStrikeOut", v35);
    lf.lfCharSet = sub_18033D82C(v14, phkResult, L"lfCharSet", v36);
    lf.lfOutPrecision = sub_18033D82C(v15, phkResult, L"lfOutPrecision", v37);
    lf.lfClipPrecision = sub_18033D82C(v16, phkResult, L"lfClipPrecision", v38);
    lf.lfQuality = sub_18033D82C(v17, phkResult, L"lfQuality", v39);
    lf.lfPitchAndFamily = sub_18033D82C(v18, phkResult, L"lfPitchAndFamily", v40);
    v20 = sub_18033D82C(v19, phkResult, L"iPointSize", 100LL);
    DeviceCaps = GetDeviceCaps(DC, 90);
    lf.lfHeight = -MulDiv(v20, DeviceCaps, 720);
    sub_18033D8B0(v22, (_DWORD)phkResult, v23, v24, (__int64)lf.lfFaceName);
    v25 = CreateFontIndirectW(&lf);
    *a2 = v25;
    if ( !v25 )
      v2 = sub_1800B4744();
    ReleaseDC(0LL, DC);
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return v2;
}
