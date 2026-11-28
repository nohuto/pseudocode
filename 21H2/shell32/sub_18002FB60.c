/*
 * XREFs of sub_18002FB60 @ 0x18002FB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002FB60(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rax
  HRESULT v6; // eax
  BOOL v7; // r8d
  int v9; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 && !*(_DWORD *)(v4 + 340) )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") && *(_QWORD *)(a1 + 40) )
    {
      if ( (unsigned int)sub_180022584(*(IUnknown **)(a1 - 16)) )
        v9 = 0;
      else
        v9 = 0x8000;
      DirectUI::Element::SetAccState(*(DirectUI::Element **)(a1 + 40), v9);
    }
    if ( !StrCmpICW(a2, L"PreviewHandlerRunning")
      || !StrCmpICW(a2, L"PreviewHandlerRendering")
      || !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 16), &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
        v7 = value;
        if ( v6 < 0 )
          v7 = 0;
        if ( v7 )
          sub_180021B1C(a1 - 232);
        if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
          sub_180021694(*(_QWORD *)(a1 + 24), 0);
      }
      sub_1800056F0((__int64 *)&ppvOut);
    }
  }
  return 0LL;
}
