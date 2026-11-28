/*
 * XREFs of sub_1800882C0 @ 0x1800882C0
 * Callers:
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_180086354 @ 0x180086354 (sub_180086354.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1800882C0(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-C0h]
  __int128 v8; // [rsp+48h] [rbp-B8h]
  char v9; // [rsp+58h] [rbp-A8h]
  _BYTE v10[528]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( (int)sub_180093F10(v10, 260LL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v5 = 0LL;
      if ( (int)QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, v10, 0LL, &unk_18061EEC0, &v5) >= 0 )
        sub_180086354((_QWORD *)a1, 0, v5);
      sub_1800056F0(&v5);
    }
    if ( (int)sub_180093F10(
                v10,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v5 = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v10, 0LL, &unk_18061EEC0, &v5) >= 0 )
        sub_180086354((_QWORD *)a1, 1, v5);
      sub_1800056F0(&v5);
    }
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    if ( (int)sub_180086FEC(a2, &v6) >= 0 && v7 )
    {
      do
        sub_18005AA0C((_QWORD *)a1, *(const WCHAR **)(v6 + 8 * v4++));
      while ( v4 < v7 );
    }
    sub_1800871F8(&v6);
    sub_18003D200((__int64)&v6);
  }
}
