/*
 * XREFs of sub_180141990 @ 0x180141990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013CE3C @ 0x18013CE3C (sub_18013CE3C.c)
 *     sub_18013D1A4 @ 0x18013D1A4 (sub_18013D1A4.c)
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 *     sub_18013EF54 @ 0x18013EF54 (sub_18013EF54.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_13 @ 0x18013F450 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_13.c)
 *     sub_180140EC8 @ 0x180140EC8 (sub_180140EC8.c)
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 *     sub_180142048 @ 0x180142048 (sub_180142048.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_180146350 @ 0x180146350 (sub_180146350.c)
 *     sub_180146518 @ 0x180146518 (sub_180146518.c)
 *     sub_180148544 @ 0x180148544 (sub_180148544.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180141990(__int64 a1, void *a2, void *a3, __int64 a4)
{
  char v9; // si
  int v10; // edi
  __int64 v11; // rbx
  int v12; // eax
  void *v13; // rcx
  bool v14; // zf
  WCHAR *v15; // rax
  WCHAR *v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rax
  int v23; // eax
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR *v26; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v29; // [rsp+58h] [rbp-A8h]
  _BYTE v30[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[96]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h]
  LPVOID pv; // [rsp+D8h] [rbp-28h] BYREF
  int v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char v37; // [rsp+F0h] [rbp-10h]
  __int64 v38[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v39[264]; // [rsp+240h] [rbp+140h] BYREF
  WCHAR pszBuf[264]; // [rsp+450h] [rbp+350h] BYREF
  void *retaddr; // [rsp+6A8h] [rbp+5A8h]

  v32 = a4;
  if ( !sub_1801352F4(dword_180703B78) )
    return 2147500033LL;
  pv = 0LL;
  sub_180148544(&pv, v30);
  sub_18012F7C0((__int64)v38, (__int64)"SettingSpotlightCollectionActivity");
  v38[0] = (__int64)off_1805CF328;
  sub_180142048(v38, a4);
  if ( *(_BYTE *)(a1 + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v23 = sub_180143B98(a2, 1LL);
    if ( v23 < 0 )
      sub_180121B74((int)retaddr, 2299, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v23);
    v24 = SHRestricted(REST_NOCHANGINGWALLPAPER);
    sub_18013CE3C((char *)(a1 + 1054), &v24);
    v10 = -2147024891;
    goto LABEL_38;
  }
  v9 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1056), 1, 0) )
  {
    v10 = -2147483638;
LABEL_38:
    sub_180131E60(v38, 0);
    sub_180146518(&pv);
    goto LABEL_39;
  }
  v11 = a1 - 32;
  v36 = v11;
  v37 = 1;
  v12 = sub_180144F70(v11);
  v10 = v12;
  if ( v12 >= 0 )
  {
LABEL_28:
    _InterlockedExchange((volatile __int32 *)(v11 + 1088), 0);
    if ( (unsigned __int8)sub_180146350(&unk_180703D58) )
    {
      v34 = 0;
      if ( sub_1800C41E4(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
             L"SpotlightNotOnboardedReason",
             &v34) == -2147024894
        && !sub_180140EC8() )
      {
        v35 = 0;
        if ( sub_1800C41E4(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
               L"OnboardingComplete",
               &v35) == -2147024894 )
        {
          v22 = sub_18013EF54((__int64)v31);
          sub_18013D944(&v28, v11, v22);
          if ( v29 )
            sub_180113720(v29);
        }
      }
    }
    sub_180131E60(v38, 0);
    sub_180146518(&pv);
    v10 = 0;
    goto LABEL_39;
  }
  v13 = retaddr;
  if ( v12 != -2147024894 )
    sub_180121B74((int)retaddr, 2325, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v12);
  if ( (unsigned __int8)sub_18014CC1C(v13) )
  {
    if ( v10 == -2147024894 )
    {
      if ( !a2 || !(unsigned __int8)sub_18014CCB8(a2) || !PathUnExpandEnvStringsW((LPCWSTR)a2, pszBuf, 0x104u) )
        v9 = 0;
      if ( !a3
        || !(unsigned __int8)sub_18014CCB8(a3)
        || (v14 = !PathUnExpandEnvStringsW((LPCWSTR)a3, v39, 0x104u), v15 = v39, v14) )
      {
        v15 = (WCHAR *)&pszStart;
      }
      v26 = v15;
      v16 = pszBuf;
      if ( !v9 )
        v16 = (WCHAR *)&pszStart;
      v27 = v16;
      sub_18013D1A4((__int64 *)&v27, (__int64 *)&v26);
    }
    goto LABEL_24;
  }
  v10 = sub_180144F70(v11);
  if ( v10 >= 0 )
  {
    v18 = (_DWORD *)sub_180131744(v17);
    if ( *v18 > 5u && sub_180088F14((__int64)v18, 0x400000000000LL) )
    {
      v25 = 0x1000000LL;
      sub_18020628C(v19, (unsigned int)&unk_180645AA0, v20, v21, (__int64)&v25);
    }
    goto LABEL_28;
  }
LABEL_24:
  sub_180131E60(v38, 0);
  sub_180146518(&pv);
  _InterlockedExchange((volatile __int32 *)(v11 + 1088), 0);
LABEL_39:
  std::stringbuf::~stringbuf(v38);
  if ( pv )
    sub_180141350((volatile signed __int32 *)pv);
  return (unsigned int)v10;
}
