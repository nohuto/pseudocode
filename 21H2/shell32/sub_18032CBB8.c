/*
 * XREFs of sub_18032CBB8 @ 0x18032CBB8
 * Callers:
 *     sub_180339FD4 @ 0x180339FD4 (sub_180339FD4.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180338F58 @ 0x180338F58 (sub_180338F58.c)
 *     sub_180487930 @ 0x180487930 (sub_180487930.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18032CBB8(DirectUI::Element **a1, int a2, int a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  _BYTE v14[8]; // [rsp+40h] [rbp-38h] BYREF
  struct DirectUI::Value *v15; // [rsp+48h] [rbp-30h] BYREF
  struct DirectUI::Value *v16; // [rsp+50h] [rbp-28h] BYREF

  v8 = sub_180487930((unsigned int)a1[26], a2, a3, a4, a5, a6, a7, (__int64)v14);
  if ( v8 >= 0 && v14[0] )
  {
    v16 = 0LL;
    v15 = 0LL;
    v9 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v15);
    AccName = DirectUI::Element::GetAccName(a1[26], &v16);
    sub_180338F58(a1, AccName, ContentString);
    sub_18006A184(&v15);
    sub_18006A184(&v16);
  }
  return (unsigned int)v8;
}
