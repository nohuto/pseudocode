/*
 * XREFs of sub_180555338 @ 0x180555338
 * Callers:
 *     sub_180554A20 @ 0x180554A20 (sub_180554A20.c)
 *     sub_180556DB0 @ 0x180556DB0 (sub_180556DB0.c)
 *     sub_18055BE00 @ 0x18055BE00 (sub_18055BE00.c)
 *     sub_180571360 @ 0x180571360 (sub_180571360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_18057CCD0 @ 0x18057CCD0 (sub_18057CCD0.c)
 */

__int64 __fastcall sub_180555338(IStream *a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  bool v7; // zf
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pv[4]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]

  v8 = 0LL;
  if ( IStream_Read(a1, pv, 8u) >= 0 )
  {
    sub_18057CCD0(&v8, sub_180554EE0, a1, a3);
    if ( v10 != 2 )
      sub_1805552FC(&v8);
  }
  result = 2147500037LL;
  v7 = v8 == 0LL;
  *a2 = v8;
  if ( !v7 )
    return 0LL;
  return result;
}
