/*
 * XREFs of sub_180582050 @ 0x180582050
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 *     sub_180581DF8 @ 0x180581DF8 (sub_180581DF8.c)
 *     sub_180581FE4 @ 0x180581FE4 (sub_180581FE4.c)
 *     sub_180582184 @ 0x180582184 (sub_180582184.c)
 */

__int64 __fastcall sub_180582050(HDC hdc, DirectUI::Element *a2)
{
  __int64 v4; // rbx
  WCHAR *ContentString; // r14
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-19h]
  struct DirectUI::Value *v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h]
  HGDIOBJ h; // [rsp+50h] [rbp+7h]
  HDC hdca; // [rsp+58h] [rbp+Fh]
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT v16; // [rsp+70h] [rbp+27h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  ContentString = (WCHAR *)DirectUI::Element::GetContentString(a2, &v10);
  if ( ContentString )
  {
    sub_180581DF8(&v11, a2, (__int64)hdc);
    if ( v11 )
    {
      sub_180581FE4(a2, v6, &v16);
      rc = 0LL;
      rc.right = v16.right - v16.left;
      v7 = sub_180582184(a2);
      DrawTextExW(hdc, ContentString, -1, &rc, v7 | 0x400, 0LL);
      LODWORD(v9) = rc.right - rc.left;
      HIDWORD(v9) = rc.bottom - rc.top;
      v4 = v9;
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    if ( hdca )
      SelectObject(hdca, h);
  }
  sub_180324978(&v10);
  return v4;
}
