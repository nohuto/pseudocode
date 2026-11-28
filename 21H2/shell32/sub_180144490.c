/*
 * XREFs of sub_180144490 @ 0x180144490
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_10 @ 0x18013F380 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_10.c)
 *     sub_18013F4A8 @ 0x18013F4A8 (sub_18013F4A8.c)
 *     sub_1801417B4 @ 0x1801417B4 (sub_1801417B4.c)
 *     sub_180141D58 @ 0x180141D58 (sub_180141D58.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 *     sub_18028A198 @ 0x18028A198 (sub_18028A198.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180144490(int a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  PCWSTR v6; // r13
  PCWSTR v7; // r12
  PCWSTR v8; // r15
  PCWSTR v9; // r14
  PCWSTR v10; // rdi
  const WCHAR *pszFirst; // rsi
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  PCWSTR StringRawBuffer; // [rsp+70h] [rbp-90h]
  int v18[2]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v19[9]; // [rsp+90h] [rbp-70h] BYREF
  char v20; // [rsp+D8h] [rbp-28h]
  char v21; // [rsp+D9h] [rbp-27h]
  __int64 v22[40]; // [rsp+E0h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  sub_18012F7C0((__int64)v22, (__int64)"RefreshCDMSpotlightHotspotActivity");
  v22[0] = (__int64)off_1805CF2F8;
  sub_180141D58((__int64)v22, a2);
  *(_QWORD *)v18 = 0LL;
  if ( sub_180132260(dword_180703B88) )
  {
    v3 = sub_18028A198(L"%SystemRoot%\\system32\\imageres.dll,-8240", v18);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 2690;
LABEL_9:
      sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v3);
      goto LABEL_12;
    }
    sub_1801417B4();
  }
  else
  {
    v3 = sub_18028A198(L"%SystemRoot%\\system32\\imageres.dll,-8224", v18);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 2695;
      goto LABEL_9;
    }
  }
  sub_18014B9BC(v19);
  StringRawBuffer = WindowsGetStringRawBuffer(v19[8], 0LL);
  v6 = WindowsGetStringRawBuffer(v19[7], 0LL);
  v7 = WindowsGetStringRawBuffer(v19[6], 0LL);
  v8 = WindowsGetStringRawBuffer(v19[5], 0LL);
  v9 = WindowsGetStringRawBuffer(v19[0], 0LL);
  v10 = WindowsGetStringRawBuffer(v19[3], 0LL);
  pszFirst = WindowsGetStringRawBuffer(v19[2], 0LL);
  v12 = (unsigned int)WindowsGetStringRawBuffer(v19[4], 0LL);
  v13 = (unsigned int)WindowsGetStringRawBuffer(v19[1], 0LL);
  v14 = sub_1801454D4(
          a1,
          v13,
          v12,
          v18[0],
          pszFirst,
          v20,
          v21,
          (__int64)v10,
          (__int64)v9,
          (__int64)v8,
          (__int64)v7,
          (__int64)v6,
          (__int64)StringRawBuffer);
  v4 = v14;
  if ( v14 >= 0 )
  {
    sub_180131E60(v22, 0);
    v4 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 2710, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v14);
  }
  sub_18013F4A8((__int64)v19);
LABEL_12:
  sub_1800AEBD0((void **)v18);
  std::stringbuf::~stringbuf(v22);
  return v4;
}
