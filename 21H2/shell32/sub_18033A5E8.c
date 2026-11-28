/*
 * XREFs of sub_18033A5E8 @ 0x18033A5E8
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

int __fastcall sub_18033A5E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int result; // eax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-658h] BYREF
  WCHAR v12[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-238h] BYREF

  sub_18001BF64(a3 - a2, v12, 0x104u);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = sub_180238F30(0x8085u, Buffer, 0x104u, v12, pszBuf);
  if ( result >= 0 )
  {
    v8 = *(DirectUI::Element **)(a1 + 152);
    v9 = StrToID(L"eltItemsRemaining");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
