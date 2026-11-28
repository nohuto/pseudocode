/*
 * XREFs of sub_1804F7550 @ 0x1804F7550
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013D298 @ 0x18013D298 (sub_18013D298.c)
 *     sub_18013EBD4 @ 0x18013EBD4 (sub_18013EBD4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_12 @ 0x18013F424 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_12.c)
 *     sub_18013FB28 @ 0x18013FB28 (sub_18013FB28.c)
 *     sub_18014228C @ 0x18014228C (sub_18014228C.c)
 *     sub_180142F90 @ 0x180142F90 (sub_180142F90.c)
 *     sub_1804F61A0 @ 0x1804F61A0 (sub_1804F61A0.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F7A38 @ 0x1804F7A38 (sub_1804F7A38.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 *     sub_1805062B4 @ 0x1805062B4 (sub_1805062B4.c)
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F7550(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // r8
  WCHAR *v9; // r8
  _DWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+180h] [rbp+80h] BYREF

  v6 = -2147024882;
  sub_18013EBD4(v12);
  if ( sub_1801352F4(dword_180703B78) )
  {
    sub_180132154("CDesktopWallpaper::SetWallpaperNoGP image=%ws monitor=%ws", a3, a2);
    v7 = sub_18013D298(pszPath);
    sub_18013FB28((__int64)v12, (__int64)v7, v8);
    std::stringbuf::~stringbuf(pszPath);
  }
  if ( (unsigned __int8)sub_1804F7A94(a1 - 32) )
  {
    memset(pszPath, 0, 0x208uLL);
    if ( !a3 || !*a3 )
      goto LABEL_13;
    v6 = -2147024894;
    if ( PathFileExistsW(a3) )
    {
      v6 = sub_180587BD8(a3, pszPath);
      if ( v6 >= 0 )
      {
        if ( !(unsigned __int8)sub_1805062B4(pszPath) )
        {
          if ( sub_1801352F4(dword_180703B78) )
            sub_180142F90((__int64)"CDesktopWallpaper::SetWallpaperNoGP image=%ws ParseWallpaperFilenameForAppcompat=%x hr=E_INVALIDARG");
          v6 = -2147024809;
        }
        if ( v6 >= 0 )
        {
LABEL_13:
          v9 = pszPath;
          if ( !a3 )
            v9 = (WCHAR *)&pszStart;
          v6 = sub_1804F7220(*(_QWORD *)(a1 + 1016), a2, (__int64)v9);
          if ( v6 >= 0 )
          {
            if ( a2 && (int)sub_1804F61A0(a1, v11) >= 0 && ((v11[0] - 1) & 0xFFFFFFFB) == 0 )
              sub_1804F6E60(a1, 4u);
            v6 = sub_1804F7A38(a1 - 32);
          }
        }
      }
    }
  }
  if ( sub_1801352F4(dword_180703B78) )
    sub_18014228C(v12, v6);
  std::stringbuf::~stringbuf(v12);
  return (unsigned int)v6;
}
