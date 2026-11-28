/*
 * XREFs of sub_18014CCB8 @ 0x18014CCB8
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsGetStringRawBuffer @ 0x180115ABF (WindowsGetStringRawBuffer.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180127018 @ 0x180127018 (sub_180127018.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180128CE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_180148C68 @ 0x180148C68 (sub_180148C68.c)
 *     sub_18014B014 @ 0x18014B014 (sub_18014B014.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     sub_18014C230 @ 0x18014C230 (sub_18014C230.c)
 *     sub_18014C3F4 @ 0x18014C3F4 (sub_18014C3F4.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 *     sub_18014D770 @ 0x18014D770 (sub_18014D770.c)
 *     sub_18014EDC4 @ 0x18014EDC4 (sub_18014EDC4.c)
 *     sub_18014F628 @ 0x18014F628 (sub_18014F628.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=11
unsigned __int8 __fastcall sub_18014CCB8(_WORD *Src)
{
  _WORD *v1; // rdi
  int v2; // r14d
  unsigned __int8 v3; // bl
  int v4; // r9d
  unsigned __int64 *v5; // rax
  _WORD *v6; // r9
  _QWORD *v7; // rdx
  unsigned int v8; // r15d
  unsigned int i; // esi
  PCWSTR StringRawBuffer; // rax
  PCWSTR v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 *v15; // rax
  _WORD *v16; // r9
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  char v20; // [rsp+30h] [rbp-118h]
  unsigned int v22; // [rsp+38h] [rbp-110h] BYREF
  __int64 v23; // [rsp+40h] [rbp-108h] BYREF
  _WORD *v24; // [rsp+48h] [rbp-100h]
  PCWSTR v25; // [rsp+50h] [rbp-F8h]
  __int64 v26; // [rsp+58h] [rbp-F0h]
  __int64 v27; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-E0h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v30[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v31[32]; // [rsp+B0h] [rbp-98h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-78h] BYREF
  void (__fastcall **v33)(_QWORD, __int64 *, __int64 *); // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v34[4]; // [rsp+E0h] [rbp-68h] BYREF
  _QWORD v35[4]; // [rsp+100h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = Src;
    v24 = Src;
    v2 = 0;
    v22 = 0;
    v3 = 0;
    v20 = 0;
    if ( sub_18014C8E0(Src) || (unsigned __int8)sub_18014D0C4(v1) )
    {
      v3 = 1;
      v20 = 1;
    }
    else if ( sub_18014CC1C() )
    {
      sub_180040440((char *)v35, v1);
      v5 = std::wstring::end(v35, &v23);
      v7 = v35;
      if ( v35[3] >= 8uLL )
        v7 = (_QWORD *)v35[0];
      sub_180127018(&string, (unsigned __int64)v7, *v5, v6, o_towlower);
      sub_18014B380(&v33);
      v8 = sub_18014B014(&v33);
      for ( i = 0; i < v8; ++i )
      {
        sub_18014C230((__int64 *)&v33, &v23, i);
        v22 = 0;
        if ( sub_18014C3F4(&v23, &v22) )
        {
          v22 = 0;
          sub_18014D770(&v23, &string, &v22);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          sub_180132154("IsDesktopSpotlightImage Landscape=(%ws)", StringRawBuffer);
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          v25 = v11;
          v12 = -1LL;
          do
            ++v12;
          while ( v11[v12] );
          v26 = v12;
          sub_180148C68(v29);
          v2 |= 1u;
          v13 = sub_18014F628(v29, v31);
          v14 = sub_18014F628(v13, v30);
          if ( *(_QWORD *)(v14 + 24) >= 8uLL )
            v14 = *(_QWORD *)v14;
          sub_180040440((char *)v34, (_WORD *)v14);
          unknown_libname_758(v30);
          unknown_libname_758(v31);
          unknown_libname_758(v29);
          v15 = std::wstring::end(v34, &v27);
          v17 = v34;
          if ( v34[3] >= 8uLL )
            v17 = (_QWORD *)v34[0];
          sub_180127018(&v28, (unsigned __int64)v17, *v15, v16, o_towlower);
          if ( !(unsigned int)sub_18014EDC4(v35, v18, v34[2], v34) )
          {
            v3 = 1;
            v20 = 1;
            unknown_libname_758(v34);
            unknown_libname_940(&string);
            sub_180124270(&v23);
            break;
          }
          v3 = 0;
          v20 = 0;
          unknown_libname_758(v34);
          unknown_libname_940(&string);
        }
        sub_180124270(&v23);
      }
      sub_180124270(&v33);
      unknown_libname_758(v35);
    }
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 319, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v4);
    v3 = v20;
    v1 = v24;
  }
  sub_180132154("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
