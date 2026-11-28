/*
 * XREFs of sub_1804F7010 @ 0x1804F7010
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1804F7D18 @ 0x1804F7D18 (sub_1804F7D18.c)
 * Callees:
 *     sub_180036D68 @ 0x180036D68 (sub_180036D68.c)
 *     sub_180036D8C @ 0x180036D8C (sub_180036D8C.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013D230 @ 0x18013D230 (sub_18013D230.c)
 *     sub_18013EB7C @ 0x18013EB7C (sub_18013EB7C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x18013F3AC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_11.c)
 *     sub_18013FA20 @ 0x18013FA20 (sub_18013FA20.c)
 *     sub_18014228C @ 0x18014228C (sub_18014228C.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_1804F57B4 @ 0x1804F57B4 (sub_1804F57B4.c)
 *     sub_1804F584C @ 0x1804F584C (sub_1804F584C.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_1804F7740 @ 0x1804F7740 (sub_1804F7740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F7010(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  char v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR StringValue[264]; // [rsp+190h] [rbp+90h] BYREF
  __int64 retaddr; // [rsp+3D8h] [rbp+2D8h]

  v18[0] = a2;
  v6 = 1;
  LODWORD(v17) = 1;
  sub_18013EB7C(v19);
  if ( sub_1801352F4(dword_180703B78) )
  {
    v7 = sub_18013D230(StringValue);
    sub_18013FA20((__int64)v19, (__int64)v7, v8);
    std::stringbuf::~stringbuf(StringValue);
  }
  if ( *(_BYTE *)(a1 + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    if ( sub_1801352F4(dword_180703B78) )
    {
      v10 = sub_180143B98((__int64)a3, 1);
      v9 = retaddr;
      if ( v10 < 0 )
        sub_180121B74(retaddr, 781, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v10);
    }
  }
  else
  {
    v6 = sub_1804F7550(a1, a2, a3);
    LODWORD(v17) = v6;
  }
  if ( (unsigned __int8)sub_180036D68(v9) )
  {
    if ( (unsigned __int8)sub_180036D68(v11) )
    {
      sub_180036D8C(v12, (void (*)(void))sub_1804F5670);
      sub_1804F7740(v13, a2);
    }
    if ( v6 < 0 )
      sub_1804F584C(v12, v18, &v17);
    memset(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v16[0] = 0;
        v14 = 0LL;
      }
      else
      {
        v16[0] = 1;
        v14 = (__int64)(a3 + 2);
      }
      v17 = v14;
      sub_1804F57B4(v16, &v17, v18);
    }
  }
  if ( sub_1801352F4(dword_180703B78) )
    sub_18014228C(v19, v6);
  std::stringbuf::~stringbuf(v19);
  return (unsigned int)v6;
}
