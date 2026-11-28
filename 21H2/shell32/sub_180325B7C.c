/*
 * XREFs of sub_180325B7C @ 0x180325B7C
 * Callers:
 *     sub_180330890 @ 0x180330890 (sub_180330890.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804751B4 @ 0x1804751B4 (sub_1804751B4.c)
 *     sub_180530C24 @ 0x180530C24 (sub_180530C24.c)
 */

__int64 __fastcall sub_180325B7C(HWND a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::HWNDElement **a6)
{
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  int v9; // edi
  int v10; // ecx
  int v11; // r9d
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v15; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::HWNDElement *)sub_180070F80(0x110uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &off_1805DE5E0;
    *((_QWORD *)v8 + 33) = 0LL;
    *((_QWORD *)v8 + 32) = &off_1805CB778;
  }
  if ( v8 )
  {
    v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    if ( v9 >= 0 )
    {
      v9 = sub_180530C24(v10, (unsigned int)L"idTileHost", (_DWORD)v8, v11, 0LL, (__int64)&v15);
      if ( v9 >= 0 )
      {
        *a6 = v8;
        v12 = StrToID(L"eltDisplayModeBtn");
        Descendent = DirectUI::Element::FindDescendent(v15, v12);
        if ( Descendent )
          sub_1804751B4(0LL, Descendent);
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
