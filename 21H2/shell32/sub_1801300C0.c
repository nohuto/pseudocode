/*
 * XREFs of sub_1801300C0 @ 0x1801300C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012F28C @ 0x18012F28C (sub_18012F28C.c)
 *     sub_18012F488 @ 0x18012F488 (sub_18012F488.c)
 *     sub_18012F534 @ 0x18012F534 (sub_18012F534.c)
 *     sub_18012F6F8 @ 0x18012F6F8 (sub_18012F6F8.c)
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_18012F9A0 @ 0x18012F9A0 (sub_18012F9A0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_9 @ 0x18012FB1C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_9.c)
 *     sub_1801313AC @ 0x1801313AC (sub_1801313AC.c)
 *     sub_180131800 @ 0x180131800 (sub_180131800.c)
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_18014E480 @ 0x18014E480 (sub_18014E480.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180281168 @ 0x180281168 (sub_180281168.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1801300C0(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // edx
  unsigned int v4; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rcx
  BOOL v14; // ebx
  signed int LastError; // eax
  int v16; // eax
  char v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v22; // [rsp+E8h] [rbp-18h]
  __int64 v23[3]; // [rsp+F0h] [rbp-10h] BYREF
  char v24; // [rsp+108h] [rbp+8h]
  __int64 v25[3]; // [rsp+110h] [rbp+10h] BYREF
  char v26; // [rsp+128h] [rbp+28h]
  _QWORD v27[40]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  sub_180132154("LaunchSpotlightHotspotHandler::Execute");
  v2 = (_QWORD *)(a1 + 168);
  if ( !*(_BYTE *)(a1 + 244) )
  {
    sub_18012F7C0((__int64)v27, (__int64)"LaunchSpotlightHotspotActivity");
    v27[0] = off_1805CCCA0;
    sub_180131DA4(v27, *v2);
    if ( *(_QWORD *)(a1 + 144) )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      sub_180064F90(*(IUnknown **)(a1 + 40), &phwnd);
      pExecInfo.hwnd = phwnd;
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 256;
      pExecInfo.lpVerb = L"open";
      pExecInfo.lpFile = *(LPCWSTR *)(a1 + 144);
      if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)(a1 + 64), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      v14 = ShellExecuteExW(&pExecInfo);
      if ( v14 )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v18 = LastError;
      v17[0] = sub_1801313AC();
      LODWORD(phwnd) = (unsigned __int8)sub_18013219C(&unk_180703B78);
      sub_18012F534((int *)&phwnd, v17, &v18);
      if ( (unsigned __int8)sub_180132260(&unk_180703B88) )
      {
        LODWORD(phwnd) = 0;
        sub_18012F28C((int *)&phwnd);
      }
      if ( v14 )
      {
        v16 = sub_18014E480(*(_QWORD *)(a1 + 216));
        if ( v16 < 0 )
          sub_180121B74((int)retaddr, 185, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", v16);
        sub_180131E60(v27, 0LL);
        std::stringbuf::~stringbuf(v27);
        return 0LL;
      }
      v4 = sub_1801DF678(retaddr, 182LL, "shell\\shell32\\launchspotlighthotspothandler.cpp");
    }
    else
    {
      v4 = -2147023728;
      sub_1800D1940((int)retaddr, 157, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", -2147023728);
    }
    std::stringbuf::~stringbuf(v27);
    return v4;
  }
  sub_180132154("LaunchSpotlightHotspotHandler::Execute Cloud ...");
  if ( !*v2 )
  {
    v3 = 81;
LABEL_4:
    v4 = -2147023728;
    sub_1800D1940((int)retaddr, v3, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", -2147023728);
    return v4;
  }
  if ( !*(_QWORD *)(a1 + 192) )
  {
    v3 = 82;
    goto LABEL_4;
  }
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  v6 = sub_180281168(v25, a1 + 168);
  v4 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 87, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", v6);
LABEL_22:
    sub_180055200((__int64)v25);
    return v4;
  }
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  v7 = sub_180281168(v23, a1 + 192);
  v4 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 89, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", v7);
LABEL_21:
    sub_180055200((__int64)v23);
    goto LABEL_22;
  }
  memset(v21, 0, sizeof(v21));
  v22 = 0;
  v8 = sub_180281168(v21, a1 + 216);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = v8;
    v10 = 91;
LABEL_20:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", v9);
    sub_180055200((__int64)v21);
    goto LABEL_21;
  }
  v18 = *(_DWORD *)(a1 + 240);
  v11 = a1 - 8;
  phwnd = (HWND)(a1 - 8);
  if ( a1 != 8 )
    sub_1801217A4((volatile signed __int32 *)(v11 + 148));
  v12 = sub_18012F6F8((__int64)&pExecInfo, v11, v25, v23, v21, &v18, *(_BYTE *)(a1 + 245), &phwnd);
  v4 = sub_18012F488(v13, v12);
  sub_18012F9A0((__int64)&pExecInfo);
  if ( phwnd )
    sub_180131800(phwnd);
  if ( (v4 & 0x80000000) != 0 )
  {
    v9 = v4;
    v10 = 150;
    goto LABEL_20;
  }
  sub_180055200((__int64)v21);
  sub_180055200((__int64)v23);
  sub_180055200((__int64)v25);
  return 0LL;
}
