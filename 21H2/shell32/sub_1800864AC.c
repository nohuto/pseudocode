/*
 * XREFs of sub_1800864AC @ 0x1800864AC
 * Callers:
 *     sub_1800880A0 @ 0x1800880A0 (sub_1800880A0.c)
 *     sub_1800881B0 @ 0x1800881B0 (sub_1800881B0.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180057DA8 @ 0x180057DA8 (sub_180057DA8.c)
 *     sub_180057E34 @ 0x180057E34 (sub_180057E34.c)
 *     sub_180078700 @ 0x180078700 (sub_180078700.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_1800856D0 @ 0x1800856D0 (sub_1800856D0.c)
 *     sub_1800857E8 @ 0x1800857E8 (sub_1800857E8.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_18008599C @ 0x18008599C (sub_18008599C.c)
 *     sub_180085A14 @ 0x180085A14 (sub_180085A14.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_6 @ 0x180085B84 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_6.c)
 *     ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180087BC0 (--0__crt_deferred_errno_cache@@QEAA@XZ.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     sub_180127510 @ 0x180127510 (sub_180127510.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 *     sub_1802477E4 @ 0x1802477E4 (sub_1802477E4.c)
 *     unknown_libname_766 @ 0x18024EB4C (unknown_libname_766.c)
 *     sub_1802A61AC @ 0x1802A61AC (sub_1802A61AC.c)
 */

__int64 __fastcall sub_1800864AC(LPCWCH lpString1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wchar_t **v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  const WCHAR *v13; // rdi
  int v14; // ebx
  HRESULT v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  _DWORD *v19; // rax
  int v20; // r9d
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1a; // [rsp+68h] [rbp-98h]
  _BYTE v28[8]; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR StringSid[2]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v31[6]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-40h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  *a3 = 0LL;
  lpString1a = lpString1;
  __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)StringSid);
  v6 = unknown_libname_766(StringSid);
  v8 = sub_1800A15B8(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !sub_180057DA8(StringSid[0]) && byte_180700780 )
    {
      v10 = off_1805D0A90;
      while ( CompareStringOrdinal(lpString1, -1, *v10, -1, 1) != 2 )
      {
        if ( ++v10 == &off_1805D0CD0 )
          goto LABEL_29;
      }
      if ( _InterlockedExchange(&dword_180703AD0, 1) != 1 )
      {
        v28[1] = 1;
        sub_1800857E8((__int64)v31, (__int64)"ResetToRecommendedApp");
        v31[0] = (volatile signed __int32 *)off_1805BE028;
        sub_18008599C((__int64)v31);
        v12 = (_DWORD *)sub_180085A14(v11);
        v13 = lpString1a;
        v14 = (int)v12;
        if ( *v12 > 5u && (unsigned __int8)sub_180088F14(v12, 0x400000000000LL) )
        {
          v23 = (__int64)lpString1a;
          v24 = 0LL;
          LODWORD(v22) = GetCurrentThreadId();
          if ( *(_BYTE *)(v32 + 4) )
            sub_1801EAC04(v32 + 24);
          sub_1802477E4(v14, (int)&dword_18063E62C, (__int64)&v24, (__int64)&v22, (__int64)&v23);
        }
        sub_180078700((__int64)v31);
        ppv = 0LL;
        sub_18001757C((__int64 *)&ppv);
        v15 = SHCoCreateInstance_0(0LL, &stru_180625C60, 0LL, &stru_180623D78, &ppv);
        v9 = v15;
        if ( v15 < 0 )
        {
          v16 = 670LL;
LABEL_19:
          sub_1800D1940(
            retaddr,
            v16,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (unsigned int)v15);
          sub_180122410(&ppv);
          std::stringbuf::~stringbuf(v31);
          sub_180127510(v28);
          goto LABEL_30;
        }
        v15 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)ppv + 120LL))(ppv, v13, a3);
        v9 = v15;
        if ( v15 < 0 )
        {
          byte_180700780 = 0;
          v16 = 682LL;
          goto LABEL_19;
        }
        sub_180084FE0((__int64)v13);
        v17 = sub_180085210(v13, a2, *a3);
        v18 = v17 + 0x80000000;
        if ( (int)v18 >= 0 && v17 != -2147023741 )
          sub_180121B74(
            retaddr,
            688LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            v17);
        if ( (qword_180705B40 & 0x8000000000LL) != 0 )
          sub_1800856D0(v18, (__int64)&unk_1806274F8, *a3, (__int64)v13);
        v19 = (_DWORD *)sub_180085A14(v18);
        if ( *v19 > 5u && (unsigned __int8)sub_180088F14(v19, 0x400000000000LL) )
        {
          v25 = *a3;
          v26 = (__int64)v13;
          sub_1802A61AC(v20, (int)&dword_18063E5E1, v32 + 8, (__int64)&v26, (__int64)&v25);
        }
        sub_180085914((__int64)v31, 0);
        sub_180122410(&ppv);
        std::stringbuf::~stringbuf(v31);
        sub_180127510(v28);
      }
    }
LABEL_29:
    v9 = -2147467259;
    goto LABEL_30;
  }
  sub_1800D1940(
    retaddr,
    636LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (unsigned int)v8);
LABEL_30:
  sub_180057E34((void **)StringSid);
  return v9;
}
