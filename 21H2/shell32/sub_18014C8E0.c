/*
 * XREFs of sub_18014C8E0 @ 0x18014C8E0
 * Callers:
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_1801260A4 @ 0x1801260A4 (sub_1801260A4.c)
 *     sub_180127018 @ 0x180127018 (sub_180127018.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180128CE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 *     sub_18014A424 @ 0x18014A424 (sub_18014A424.c)
 *     sub_18014AC44 @ 0x18014AC44 (sub_18014AC44.c)
 *     sub_18014B120 @ 0x18014B120 (sub_18014B120.c)
 *     sub_18014C688 @ 0x18014C688 (sub_18014C688.c)
 *     sub_18014C734 @ 0x18014C734 (sub_18014C734.c)
 *     sub_18014DD30 @ 0x18014DD30 (sub_18014DD30.c)
 *     sub_18014DD60 @ 0x18014DD60 (sub_18014DD60.c)
 *     sub_18014EDC4 @ 0x18014EDC4 (sub_18014EDC4.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=12
bool __fastcall sub_18014C8E0(_WORD *Src)
{
  int v2; // eax
  bool v3; // bl
  __int64 **v4; // rax
  unsigned __int64 *v5; // rax
  _WORD *v6; // r9
  _QWORD *v7; // rdx
  void (__fastcall ****v8)(_QWORD, void *, __int64 *); // rax
  HSTRING *v9; // rax
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 *v11; // rax
  _WORD *v12; // r9
  _QWORD *v13; // rdx
  __int64 v14; // rdx
  bool v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h] BYREF
  _QWORD Srca[4]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp+7h] BYREF
  HSTRING string[4]; // [rsp+A0h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = 0;
  v2 = sub_18014C734((__int64)Src, &v16);
  if ( v2 < 0 )
    sub_180121B74((int)retaddr, 173, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v2);
  v3 = v16;
  if ( !v16 )
  {
    sub_180149894();
    sub_1801FFF8C(string, L"com.microsoft.windows.extension.desktopspotlight");
    sub_18014DD30(&v20, string);
    v4 = (__int64 **)sub_18014B120(&v20, &v17);
    sub_18014A424(&v21, v4);
    sub_180124270(&v17);
    if ( v21 )
    {
      sub_180040440((char *)v23, Src);
      v5 = std::wstring::end(v23, &v19);
      v7 = v23;
      if ( v23[3] >= 8uLL )
        v7 = (_QWORD *)v23[0];
      sub_180127018(&v18, (unsigned __int64)v7, *v5, v6, o_towlower);
      sub_18014AC44(&v21, &v17);
      v8 = (void (__fastcall ****)(_QWORD, void *, __int64 *))sub_18014DD60(&v17, &v19);
      v9 = (HSTRING *)sub_18014C688(v8, &v18);
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v9, 0LL);
      sub_180040440((char *)string, StringRawBuffer);
      unknown_libname_940(&v18);
      sub_180124270(&v19);
      sub_1801260A4(Srca, (__int64)string, (__int64)L"\\DesktopSpotlight\\Assets\\Images\\");
      v11 = std::wstring::end(Srca, &v19);
      v13 = Srca;
      if ( Srca[3] >= 8uLL )
        v13 = (_QWORD *)Srca[0];
      sub_180127018(&v18, (unsigned __int64)v13, *v11, v12, o_towlower);
      v3 = (unsigned int)sub_18014EDC4(v23, v14, Srca[2], Srca) == 0;
      unknown_libname_758(Srca);
      unknown_libname_758(string);
      sub_180124270(&v17);
      unknown_libname_758(v23);
    }
    sub_180124270(&v21);
    sub_180124270(&v20);
  }
  sub_180132154("IsDesktopSpotlightDefaultImage: %d %ws", v3, Src);
  return v3;
}
