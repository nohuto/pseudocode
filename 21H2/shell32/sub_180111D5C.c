/*
 * XREFs of sub_180111D5C @ 0x180111D5C
 * Callers:
 *     sub_18007BF44 @ 0x18007BF44 (sub_18007BF44.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18007D870 @ 0x18007D870 (sub_18007D870.c)
 *     sub_18007FE7C @ 0x18007FE7C (sub_18007FE7C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     sub_1801121BC @ 0x1801121BC (sub_1801121BC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x180112200 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_7.c)
 *     sub_18011235C @ 0x18011235C (sub_18011235C.c)
 *     sub_180112410 @ 0x180112410 (sub_180112410.c)
 *     sub_180112478 @ 0x180112478 (sub_180112478.c)
 *     sub_180112544 @ 0x180112544 (sub_180112544.c)
 *     sub_1801125EC @ 0x1801125EC (sub_1801125EC.c)
 *     sub_180112884 @ 0x180112884 (sub_180112884.c)
 *     sub_18011298C @ 0x18011298C (sub_18011298C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_180111D5C(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6, IUnknown *a7, DWORD a8)
{
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rax
  _DWORD *v18; // rbx
  const GUID *v20; // rax
  void (__fastcall *v21)(__int64, __int64, LPVOID *); // rbx
  DWORD CurrentThreadId; // [rsp+B8h] [rbp-80h] BYREF
  int v23; // [rsp+BCh] [rbp-7Ch] BYREF
  int v24; // [rsp+C0h] [rbp-78h] BYREF
  int v25; // [rsp+C4h] [rbp-74h] BYREF
  int v26; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v33; // [rsp+100h] [rbp-38h] BYREF
  __int64 v34; // [rsp+108h] [rbp-30h] BYREF
  __int64 v35; // [rsp+110h] [rbp-28h] BYREF
  __int64 v36; // [rsp+118h] [rbp-20h] BYREF
  __int64 v37; // [rsp+120h] [rbp-18h] BYREF
  __int64 v38[2]; // [rsp+128h] [rbp-10h] BYREF
  char v39; // [rsp+138h] [rbp+0h]
  __int64 v40; // [rsp+140h] [rbp+8h] BYREF
  LPVOID v41; // [rsp+148h] [rbp+10h] BYREF
  LPVOID v42; // [rsp+150h] [rbp+18h] BYREF
  char v43; // [rsp+158h] [rbp+20h]
  LPVOID v44; // [rsp+160h] [rbp+28h] BYREF
  char v45; // [rsp+168h] [rbp+30h]
  __int128 v46; // [rsp+170h] [rbp+38h] BYREF
  _QWORD v47[2]; // [rsp+188h] [rbp+50h] BYREF
  LPVOID v48; // [rsp+198h] [rbp+60h]
  _BYTE v49[32]; // [rsp+1A0h] [rbp+68h] BYREF
  __int64 v50; // [rsp+1C0h] [rbp+88h]
  LPVOID v51; // [rsp+1D0h] [rbp+98h]
  LPVOID v52; // [rsp+1D8h] [rbp+A0h]
  LPVOID pv; // [rsp+1E0h] [rbp+A8h]
  _QWORD v54[2]; // [rsp+1F8h] [rbp+C0h] BYREF
  LPVOID v55; // [rsp+208h] [rbp+D0h]
  _BYTE v56[32]; // [rsp+210h] [rbp+D8h] BYREF
  __int64 v57; // [rsp+230h] [rbp+F8h]
  LPVOID v58; // [rsp+240h] [rbp+108h]
  LPVOID v59; // [rsp+248h] [rbp+110h]
  LPVOID v60; // [rsp+250h] [rbp+118h]
  __int64 (__fastcall **v61)(); // [rsp+268h] [rbp+130h] BYREF
  _BYTE v62[24]; // [rsp+270h] [rbp+138h] BYREF
  int v63; // [rsp+288h] [rbp+150h]
  __int64 v64; // [rsp+298h] [rbp+160h]

  sub_180112544(&v61, "CommandHandlerInvokePerf");
  v61 = off_1805C6C80;
  sub_180112410(&v61);
  v12 = *(_DWORD **)(sub_180112478(v11, sub_180205410) + 8);
  if ( *v12 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v40 = 0LL;
    v20 = (const GUID *)sub_18012174C(&v61);
    sub_18003CD74((__int64)v12, byte_18063BF0B, (const GUID *)(v64 + 8), v20, (__int64)&v40, (__int64)&CurrentThreadId);
  }
  if ( !v63 )
    sub_180089370((__int64)v62);
  v38[1] = (__int64)&v61;
  v39 = 1;
  sub_18007FE7C((__int64)&v44);
  sub_18007FE7C((__int64)&v42);
  v46 = 0LL;
  sub_180111A80(&v41, a7);
  v13 = v41;
  if ( v41 )
  {
    if ( a6 )
    {
      v21 = *(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a6 + 40LL);
      v45 = 0;
      sub_1800AF488(&v44, 0LL);
      v21(a6, 2147647488LL, &v44);
    }
    v40 = 0LL;
    if ( a7 )
    {
      sub_180018090(&v40);
      v43 = 0;
      sub_1800AF488(&v42, 0LL);
      sub_18011298C(v14, a7, 2147647488LL, &v42, &v40);
      sub_180112884(v15, a7, &v46);
    }
    sub_1801121BC(v54, &v42);
    sub_1801121BC(v47, &v44);
    v17 = sub_180089268(v16, sub_18006A9A0);
    v18 = (_DWORD *)v17[1];
    if ( *v18 > 5u && sub_180088F14(v17[1], 0x400000000000LL) )
    {
      v27 = (__int64)&v46;
      CurrentThreadId = a8;
      v23 = a4;
      v24 = a5;
      v25 = a3;
      v26 = a2;
      v28 = v50;
      v29 = (__int64)v48;
      v30 = v47[1];
      v31 = v47[0];
      v32 = (__int64)sub_18007D870(&v44);
      v33 = v57;
      v34 = (__int64)v55;
      v35 = v54[1];
      v36 = v54[0];
      v37 = (__int64)sub_18007D870(&v42);
      v38[0] = (__int64)v41;
      sub_1801125EC(
        (int)v18,
        (int)&dword_18063B698,
        (__int64)v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&CurrentThreadId,
        (__int64)&v27);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v52 )
      CoTaskMemFree(v52);
    if ( v51 )
      CoTaskMemFree(v51);
    sub_180055200((__int64)v49);
    if ( v48 )
      CoTaskMemFree(v48);
    if ( v60 )
      CoTaskMemFree(v60);
    if ( v59 )
      CoTaskMemFree(v59);
    if ( v58 )
      CoTaskMemFree(v58);
    sub_180055200((__int64)v56);
    if ( v55 )
      CoTaskMemFree(v55);
    sub_180018090(&v40);
    v13 = v41;
  }
  if ( v13 )
    CoTaskMemFree(v13);
  if ( v42 )
    CoTaskMemFree(v42);
  if ( v44 )
    CoTaskMemFree(v44);
  sub_18011235C(&v61);
  return std::stringbuf::~stringbuf(&v61);
}
