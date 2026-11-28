/*
 * XREFs of sub_180582464 @ 0x180582464
 * Callers:
 *     sub_18059DE00 @ 0x18059DE00 (sub_18059DE00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180581DF8 @ 0x180581DF8 (sub_180581DF8.c)
 */

__int64 __fastcall sub_180582464(HDC hdc, DirectUI::Element *a2)
{
  unsigned int tmHeight; // ebx
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h]
  HGDIOBJ h; // [rsp+30h] [rbp-68h]
  HDC hdca; // [rsp+38h] [rbp-60h]
  tagTEXTMETRICW tm; // [rsp+40h] [rbp-58h] BYREF

  tmHeight = 0;
  sub_180581DF8(&v5, a2, (__int64)hdc);
  if ( v5 && GetTextMetricsW(hdc, &tm) )
    tmHeight = tm.tmHeight;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  if ( hdca )
    SelectObject(hdca, h);
  return tmHeight;
}
