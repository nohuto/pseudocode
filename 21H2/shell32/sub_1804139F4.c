/*
 * XREFs of sub_1804139F4 @ 0x1804139F4
 * Callers:
 *     sub_180083B24 @ 0x180083B24 (sub_180083B24.c)
 *     sub_1804138CC @ 0x1804138CC (sub_1804138CC.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180412798 @ 0x180412798 (sub_180412798.c)
 *     sub_18041397C @ 0x18041397C (sub_18041397C.c)
 */

bool __fastcall sub_1804139F4(int a1)
{
  int v1; // edi
  char *v2; // rbx
  __int64 v3; // rsi
  float v4; // xmm6_4
  const WCHAR *v5; // r8
  int v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (char *)&unk_1805FBF18;
  v3 = 0LL;
  while ( *(_DWORD *)v2 != a1 )
  {
    v3 = (unsigned int)(v3 + 1);
    v2 += 24;
    if ( (_DWORD)v3 )
      return v1 == 1;
  }
  v4 = *((float *)v2 + 1);
  if ( v2[12]
    && (v5 = (const WCHAR *)*((_QWORD *)v2 + 2)) != 0LL
    && !byte_180707070[v3]
    && sub_1800C41E4(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", v5, &v7) >= 0
    && v7 )
  {
    v1 = !sub_180412798((float)v7 / 1000.0, v4, *((_DWORD *)v2 + 2)) + 1;
  }
  else
  {
    byte_180707070[v3] = 1;
  }
  if ( !v1 )
    v1 = 2 - sub_18041397C(v4, *((_DWORD *)v2 + 2));
  return v1 == 1;
}
