/*
 * XREFs of sub_18014B9BC @ 0x18014B9BC
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18013F4A8 @ 0x18013F4A8 (sub_18013F4A8.c)
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 *     sub_18014C3F4 @ 0x18014C3F4 (sub_18014C3F4.c)
 *     sub_18014D770 @ 0x18014D770 (sub_18014D770.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18014B9BC(__int64 a1)
{
  HSTRING *v1; // rax
  HSTRING v2; // rbx
  HSTRING *v3; // rax
  HSTRING v4; // rbx
  HSTRING *v5; // rax
  HSTRING v6; // rbx
  HSTRING *v7; // rax
  HSTRING v8; // rbx
  HSTRING *v9; // rax
  HSTRING v10; // rbx
  HSTRING *v11; // rax
  HSTRING v12; // rbx
  HSTRING *v13; // rax
  HSTRING v14; // rbx
  HSTRING *v15; // rax
  HSTRING v16; // rbx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v18; // rax
  PCWSTR v19; // r13
  PCWSTR v20; // r12
  PCWSTR v21; // r15
  PCWSTR v22; // r14
  PCWSTR v23; // rsi
  PCWSTR v24; // rdi
  PCWSTR v25; // rbx
  PCWSTR v26; // rax
  int v27; // r9d
  __int64 v28; // rbx
  HSTRING v29; // rcx
  HSTRING v30; // rax
  HSTRING v31; // rax
  HSTRING v32; // rax
  HSTRING v33; // rax
  HSTRING v34; // rax
  HSTRING v35; // rax
  HSTRING v36; // rcx
  HSTRING v37; // rcx
  HSTRING v39; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-B8h]
  __int64 v42; // [rsp+80h] [rbp-A8h]
  HSTRING string[2]; // [rsp+90h] [rbp-98h] BYREF
  HSTRING v44[2]; // [rsp+A0h] [rbp-88h] BYREF
  HSTRING v45; // [rsp+B0h] [rbp-78h] BYREF
  HSTRING v46; // [rsp+B8h] [rbp-70h] BYREF
  HSTRING v47; // [rsp+C0h] [rbp-68h] BYREF
  HSTRING v48; // [rsp+C8h] [rbp-60h] BYREF
  HSTRING v49; // [rsp+D0h] [rbp-58h]
  HSTRING v50; // [rsp+D8h] [rbp-50h] BYREF
  HSTRING v51; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    v41 = a1;
    v42 = a1;
    v44[0] = 0LL;
    v44[1] = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    sub_18014C29C(&v40);
    LODWORD(v39) = 9;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 9;
      v1 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( v44 != v1 )
      {
        v2 = *v1;
        *v1 = 0LL;
        unknown_libname_940(v44);
        v44[0] = v2;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 2;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 2;
      v3 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v44[1] != v3 )
      {
        v4 = *v3;
        *v3 = 0LL;
        unknown_libname_940(&v44[1]);
        v44[1] = v4;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 5;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 5;
      v5 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v45 != v5 )
      {
        v6 = *v5;
        *v5 = 0LL;
        unknown_libname_940(&v45);
        v45 = v6;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 8;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 8;
      v7 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v46 != v7 )
      {
        v8 = *v7;
        *v7 = 0LL;
        unknown_libname_940(&v46);
        v46 = v8;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 3;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 3;
      v9 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v47 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
        unknown_libname_940(&v47);
        v47 = v10;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 10;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 10;
      v11 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v48 != v11 )
      {
        v12 = *v11;
        *v11 = 0LL;
        unknown_libname_940(&v48);
        v48 = v12;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 12;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 12;
      v13 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v50 != v13 )
      {
        v14 = *v13;
        *v13 = 0LL;
        unknown_libname_940(&v50);
        v50 = v14;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 13;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 13;
      v15 = (HSTRING *)sub_18014D770(&v40, string, &v39);
      if ( &v51 != v15 )
      {
        v16 = *v15;
        *v15 = 0LL;
        unknown_libname_940(&v51);
        v51 = v16;
      }
      unknown_libname_940(string);
    }
    LODWORD(v39) = 6;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 6;
      sub_18014D770(&v40, string, &v39);
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      LOBYTE(v52) = CompareStringOrdinal(StringRawBuffer, -1, L"false", -1, 1) != 2;
      unknown_libname_940(string);
    }
    LODWORD(v39) = 7;
    if ( (unsigned __int8)sub_18014C3F4(&v40, &v39) )
    {
      LODWORD(v39) = 7;
      sub_18014D770(&v40, string, &v39);
      v18 = WindowsGetStringRawBuffer(string[0], 0LL);
      BYTE1(v52) = CompareStringOrdinal(v18, -1, L"false", -1, 1) != 2;
      unknown_libname_940(string);
    }
    string[0] = (HSTRING)WindowsGetStringRawBuffer(v51, 0LL);
    v19 = WindowsGetStringRawBuffer(v50, 0LL);
    v39 = v49;
    v20 = WindowsGetStringRawBuffer(v49, 0LL);
    v21 = WindowsGetStringRawBuffer(v48, 0LL);
    v22 = WindowsGetStringRawBuffer(v47, 0LL);
    v23 = WindowsGetStringRawBuffer(v46, 0LL);
    v24 = WindowsGetStringRawBuffer(v45, 0LL);
    v25 = WindowsGetStringRawBuffer(v44[1], 0LL);
    v26 = WindowsGetStringRawBuffer(v44[0], 0LL);
    sub_180132154(
      "GetSpotlightHotspotAttributes path=%ws label=%ws uriLink=%ws contentId=%ws hover=%ws open=%ws next=%ws like=%ws di"
      "slike=%ws showFeedback=%d showNext=%d",
      v26,
      v25,
      v24,
      v23,
      v22,
      v21,
      v20,
      v19,
      string[0],
      (unsigned __int8)v52,
      BYTE1(v52));
    sub_180124270(&v40);
    v28 = v41;
    v29 = v39;
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 433, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v27);
    v29 = v49;
    v28 = v42;
  }
  v30 = v44[0];
  v44[0] = 0LL;
  *(_QWORD *)v28 = v30;
  v31 = v44[1];
  v44[1] = 0LL;
  *(_QWORD *)(v28 + 8) = v31;
  v32 = v45;
  v45 = 0LL;
  *(_QWORD *)(v28 + 16) = v32;
  v33 = v46;
  v46 = 0LL;
  *(_QWORD *)(v28 + 24) = v33;
  v34 = v47;
  v47 = 0LL;
  *(_QWORD *)(v28 + 32) = v34;
  v35 = v48;
  v48 = 0LL;
  *(_QWORD *)(v28 + 40) = v35;
  v49 = 0LL;
  *(_QWORD *)(v28 + 48) = v29;
  v36 = v50;
  v50 = 0LL;
  *(_QWORD *)(v28 + 56) = v36;
  v37 = v51;
  v51 = 0LL;
  *(_QWORD *)(v28 + 64) = v37;
  *(_WORD *)(v28 + 72) = v52;
  sub_18013F4A8((__int64)v44);
  return v28;
}
