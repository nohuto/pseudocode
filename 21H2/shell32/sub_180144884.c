/*
 * XREFs of sub_180144884 @ 0x180144884
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1801407A0 @ 0x1801407A0 (sub_1801407A0.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 * Callees:
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013CCFC @ 0x18013CCFC (sub_18013CCFC.c)
 *     sub_18013CF18 @ 0x18013CF18 (sub_18013CF18.c)
 *     sub_18013F208 @ 0x18013F208 (sub_18013F208.c)
 *     sub_1801439E8 @ 0x1801439E8 (sub_1801439E8.c)
 *     sub_180146350 @ 0x180146350 (sub_180146350.c)
 *     sub_180146640 @ 0x180146640 (sub_180146640.c)
 *     sub_180148494 @ 0x180148494 (sub_180148494.c)
 *     sub_1801500D0 @ 0x1801500D0 (sub_1801500D0.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180144884(char a1)
{
  unsigned __int8 v1; // di
  HRESULT v2; // esi
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v7; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-35h] BYREF
  HRESULT v9; // [rsp+40h] [rbp-31h] BYREF
  int v10; // [rsp+44h] [rbp-2Dh] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp-29h] BYREF
  LPCVOID *p_dwItem1; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  char v14; // [rsp+60h] [rbp-11h]
  _BYTE v15[16]; // [rsp+68h] [rbp-9h] BYREF
  char v16[8]; // [rsp+78h] [rbp+7h] BYREF
  LPCVOID dwItem1; // [rsp+80h] [rbp+Fh] BYREF
  __int64 (__fastcall **v18)(); // [rsp+88h] [rbp+17h] BYREF
  _BYTE v19[24]; // [rsp+90h] [rbp+1Fh] BYREF
  int v20; // [rsp+A8h] [rbp+37h]
  volatile signed __int32 *v21; // [rsp+B8h] [rbp+47h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = a1;
  v16[0] = a1;
  v11 = 0LL;
  sub_180148494(&v11, v15);
  v18 = off_1805CF240;
  sub_180089334((__int64)v19, (__int64)&v18, 0LL, 1);
  v21 = v11;
  if ( v11 )
  {
    _InterlockedIncrement(v11 + 82);
    v1 = v16[0];
  }
  sub_18013F208((void **)&v11);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v14 = 1;
  v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  v9 = v2;
  sub_1802001D0(&p_dwItem1);
  v3 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v8 = v4;
  v5 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  v7 = v5;
  sub_180132154("_RemoveDesktopSpotlightIcon(%d) hrWow64Key=0x%x hrIconShortcut=0x%x", v1, v4, v5);
  if ( v2 >= 0 )
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  else
    sub_180121B74((int)retaddr, 323, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v2);
  if ( (unsigned __int8)sub_180146350(&unk_180703D58) )
    sub_1801500D0();
  if ( sub_1801352F4(dword_180703B78) )
  {
    v10 = sub_18013219C((volatile signed __int64 *)dword_180703B78);
    sub_18013CCFC(v16, &v10, &v9, (int *)&v8, &v7);
  }
  else if ( sub_1801439E8() )
  {
    sub_18013CF18(&v9, (int *)&v8, &v7);
  }
  sub_180146640(v21 + 2);
  sub_18006AA34((void **)&dwItem1, 0LL);
  sub_18013F208((void **)&v21);
  if ( v20 )
    sub_18009A814((__int64)v19);
  return 0LL;
}
