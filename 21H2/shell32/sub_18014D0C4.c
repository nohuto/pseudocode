/*
 * XREFs of sub_18014D0C4 @ 0x18014D0C4
 * Callers:
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180127018 @ 0x180127018 (sub_180127018.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180128CE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     sub_18012C2BC @ 0x18012C2BC (sub_18012C2BC.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_180148C68 @ 0x180148C68 (sub_180148C68.c)
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 *     sub_18014A424 @ 0x18014A424 (sub_18014A424.c)
 *     sub_18014AC44 @ 0x18014AC44 (sub_18014AC44.c)
 *     sub_18014B120 @ 0x18014B120 (sub_18014B120.c)
 *     sub_18014B958 @ 0x18014B958 (sub_18014B958.c)
 *     sub_18014DD30 @ 0x18014DD30 (sub_18014DD30.c)
 *     sub_18014ED94 @ 0x18014ED94 (sub_18014ED94.c)
 *     sub_18014EDC4 @ 0x18014EDC4 (sub_18014EDC4.c)
 *     sub_18014EF34 @ 0x18014EF34 (sub_18014EF34.c)
 *     sub_18014F628 @ 0x18014F628 (sub_18014F628.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=31
bool __fastcall sub_18014D0C4(_WORD *Src)
{
  bool v2; // di
  __int64 **v3; // rax
  unsigned __int64 *v4; // rax
  _WORD *v5; // r9
  _QWORD *v6; // rdx
  __int64 *v7; // rax
  HSTRING *v8; // rax
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 *v10; // rax
  _WORD *v11; // r9
  _QWORD *v12; // rdx
  unsigned __int64 *v13; // rax
  _WORD *v14; // r9
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 *v20; // rax
  _WORD *v21; // r9
  _QWORD *v22; // rdx
  __int64 v23; // rax
  unsigned __int64 *v24; // rax
  _WORD *v25; // r9
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 *v30; // rax
  _WORD *v31; // r9
  _QWORD *v32; // rdx
  int v33; // eax
  int v34; // ebx
  __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v38[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v42[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v43[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v44[32]; // [rsp+C8h] [rbp-40h] BYREF
  PWSTR ppszPath; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v47[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v48; // [rsp+110h] [rbp+8h]
  _QWORD v49[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v50[4]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v51[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v52[4]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v53[4]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v54[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v55[32]; // [rsp+1D8h] [rbp+D0h] BYREF

  v2 = 0;
  sub_180149894();
  sub_1801FFF8C(string, L"com.microsoft.windows.extension.desktopspotlight");
  sub_18014DD30(&v39, string);
  v3 = (__int64 **)sub_18014B120(&v39, &v36);
  sub_18014A424(&v46, v3);
  sub_180124270(&v36);
  if ( !v46 )
    goto LABEL_33;
  sub_180040440((char *)v47, Src);
  v4 = std::wstring::end(v47, &v40);
  v6 = v47;
  if ( v48 >= 8 )
    v6 = (_QWORD *)v47[0];
  sub_180127018(&v36, (unsigned __int64)v6, *v4, v5, o_towlower);
  v7 = sub_18014AC44(&v46, &v40);
  v8 = (HSTRING *)sub_18014B958(v7, &v36);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v8, 0LL);
  sub_180040440((char *)v52, StringRawBuffer);
  unknown_libname_940(&v36);
  sub_180124270(&v40);
  v10 = std::wstring::end(v52, &v37);
  v12 = v52;
  if ( v52[3] >= 8uLL )
    v12 = (_QWORD *)v52[0];
  sub_180127018(v38, (unsigned __int64)v12, *v10, v11, o_towlower);
  ppszPath = 0LL;
  sub_1800AF488((void **)&ppszPath, 0LL);
  if ( SHGetKnownFolderPath_0(&rfid, 0, 0LL, &ppszPath) < 0 )
  {
LABEL_32:
    sub_1800AEBD0((void **)&ppszPath);
    unknown_libname_758(v52);
    unknown_libname_758(v47);
LABEL_33:
    sub_180124270(&v46);
    sub_180132154("IsDesktopSpotlightImageByPath=%d %ws", v2, Src);
    goto LABEL_34;
  }
  sub_180040440((char *)v49, ppszPath);
  v13 = std::wstring::end(v49, v38);
  v15 = v49;
  if ( v49[3] >= 8uLL )
    v15 = (_QWORD *)v49[0];
  sub_180127018(&v37, (unsigned __int64)v15, *v13, v14, o_towlower);
  if ( !(unsigned int)sub_18014EDC4(v47, v16, v49[2], v49) )
  {
    v17 = v47;
    if ( v48 >= 8 )
      v17 = (_QWORD *)v47[0];
    v38[0] = v17;
    v38[1] = v47[2];
    sub_180148C68(string);
    v18 = sub_18014F628(string, v42);
    sub_18014F628(v18, v55);
    unknown_libname_758(v42);
    unknown_libname_758(string);
    v19 = sub_18014EF34(v55, v43);
    if ( *(_QWORD *)(v19 + 24) >= 8uLL )
      v19 = *(_QWORD *)v19;
    sub_180040440((char *)v51, (_WORD *)v19);
    unknown_libname_758(v43);
    v20 = std::wstring::end(v51, v38);
    v22 = v51;
    if ( v51[3] >= 8uLL )
      v22 = (_QWORD *)v51[0];
    sub_180127018(&v37, (unsigned __int64)v22, *v20, v21, o_towlower);
    if ( (unsigned int)sub_18014ED94(v51, L"irisservice") )
    {
      sub_180132154("IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws", 0LL, Src);
LABEL_25:
      unknown_libname_758(v51);
      unknown_libname_758(v55);
      goto LABEL_26;
    }
    sub_18014F628(v55, v54);
    v23 = sub_18014EF34(v54, v43);
    if ( *(_QWORD *)(v23 + 24) >= 8uLL )
      v23 = *(_QWORD *)v23;
    sub_180040440((char *)v50, (_WORD *)v23);
    unknown_libname_758(v43);
    v24 = std::wstring::end(v50, v38);
    v26 = v50;
    if ( v50[3] >= 8uLL )
      v26 = (_QWORD *)v50[0];
    sub_180127018(&v37, (unsigned __int64)v26, *v24, v25, o_towlower);
    if ( (unsigned int)sub_18014ED94(v50, L"microsoft") )
    {
      sub_180132154("IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws", 0LL, Src);
      unknown_libname_758(v50);
      unknown_libname_758(v54);
      goto LABEL_25;
    }
    v27 = sub_18014F628(v54, v44);
    v28 = sub_18014F628(v27, string);
    v29 = sub_18014EF34(v28, v42);
    if ( *(_QWORD *)(v29 + 24) >= 8uLL )
      v29 = *(_QWORD *)v29;
    sub_180040440((char *)v53, (_WORD *)v29);
    unknown_libname_758(v42);
    unknown_libname_758(string);
    unknown_libname_758(v44);
    v30 = std::wstring::end(v53, v38);
    v32 = v53;
    if ( v53[3] >= 8uLL )
      v32 = (_QWORD *)v53[0];
    sub_180127018(&v37, (unsigned __int64)v32, *v30, v31, o_towlower);
    LOBYTE(v33) = sub_18012C2BC((char *)v53, (char *)v52);
    v34 = v33;
    unknown_libname_758(v53);
    unknown_libname_758(v50);
    unknown_libname_758(v54);
    unknown_libname_758(v51);
    unknown_libname_758(v55);
    unknown_libname_758(v49);
    v2 = v34 == 0;
    goto LABEL_32;
  }
  sub_180132154("IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws", 0LL, Src);
LABEL_26:
  unknown_libname_758(v49);
  sub_1800AEBD0((void **)&ppszPath);
  unknown_libname_758(v52);
  unknown_libname_758(v47);
  sub_180124270(&v46);
LABEL_34:
  sub_180124270(&v39);
  return v2;
}
