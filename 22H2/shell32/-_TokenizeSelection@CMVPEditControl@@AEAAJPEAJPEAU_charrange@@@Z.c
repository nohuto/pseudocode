/*
 * XREFs of ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18035674C
 * Callers:
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180356620 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006D120 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x1803515E0 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x1803530C4 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x180353B0C (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180355D10 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180356384 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180356A04 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_TokenizeSelection(HWND *this, int *a2, struct _charrange *a3)
{
  int *v3; // rbx
  int v5; // edi
  int cchDest; // esi
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // r13
  char *v12; // r12
  char *v13; // rbx
  unsigned int v14; // ebx
  int inserted; // eax
  CMVPEditControl *v16; // rcx
  int v17; // r13d
  HWND v18; // rdi
  unsigned int v19; // ebx
  int v20; // ebx
  unsigned __int16 v22[2]; // [rsp+40h] [rbp-29h] BYREF
  int v23; // [rsp+44h] [rbp-25h] BYREF
  int v24; // [rsp+48h] [rbp-21h]
  int v25; // [rsp+4Ch] [rbp-1Dh] BYREF
  LPWSTR lpDestStr; // [rsp+50h] [rbp-19h] BYREF
  struct _charrange *v27; // [rsp+58h] [rbp-11h]
  int *v28; // [rsp+60h] [rbp-9h]
  HWND v29; // [rsp+68h] [rbp-1h]
  unsigned int v30; // [rsp+70h] [rbp+7h]
  int wParam; // [rsp+78h] [rbp+Fh] BYREF
  int wParam_4; // [rsp+7Ch] [rbp+13h] BYREF
  LPWSTR lpString; // [rsp+80h] [rbp+17h] BYREF

  v27 = a3;
  v3 = a2;
  v28 = a2;
  v5 = 0;
  v24 = 0;
  cchDest = GetWindowTextLengthW(this[44]) + 1;
  v10 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, (unsigned int)cchDest, (void **)&lpString);
  if ( v10 >= 0 )
  {
    v11 = cchDest;
    v10 = _AllocStringWorker<CTLocalAllocPolicy>(v9, v8, 0LL, cchDest, 1LL, &lpDestStr);
    v12 = (char *)lpString;
    if ( v10 >= 0 )
    {
      GetWindowTextW(this[44], lpString, cchDest);
      wParam = 0;
      SendMessageW(this[44], 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
      while ( wParam < wParam_4 )
      {
        v13 = (char *)lpDestStr;
        if ( cchDest != LCMapStringW(0x400u, 0x400000u, (LPCWSTR)v12, cchDest, lpDestStr, cchDest) )
          StringCchCopyW(v13, v11, v12);
        CMVPEditControl::_GetEndOfTokenString(
          (PCWSTR *)this,
          (const unsigned __int16 *)v13,
          wParam,
          wParam_4,
          &v25,
          &v23,
          v22);
        v14 = v25 - wParam;
        lpString = (LPWSTR)__PAIR64__(v23, wParam);
        CMVPEditControl::_SetSelEx((CMVPEditControl *)this, (const struct _charrange *)&lpString);
        inserted = CMVPEditControl::_InsertValue(
                     (CMVPEditControl *)this,
                     (const unsigned __int16 *)&v12[2 * wParam],
                     v14,
                     v22[0]);
        v10 = inserted;
        if ( inserted < 0 )
          break;
        if ( inserted )
        {
          v17 = 0;
          v18 = this[44];
          v29 = v18;
          v19 = SendMessageW(v18, 0xB8u, 0LL, 0LL);
          v30 = v19;
          CMVPEditControl::_ReplaceSel(this, &pszStart, 1);
          SendMessageW(v18, 0xB9u, v19, 0LL);
          v5 = v24;
        }
        else
        {
          v17 = 1;
        }
        v20 = wParam;
        CMVPEditControl::_AdjustPosition(v16, v27, wParam, v23, v17);
        wParam_4 += v20 + v17 - v23;
        wParam = v17 + v20;
        GetWindowTextW(this[44], (LPWSTR)v12, cchDest);
        v5 += v17;
        v24 = v5;
        v11 = cchDest;
      }
      CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
      LocalFree(lpDestStr);
      v3 = v28;
    }
    CoTaskMemFree(v12);
  }
  if ( v3 )
    *v3 = v5;
  return (unsigned int)v10;
}
