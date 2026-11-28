/*
 * XREFs of sub_18021FCF8 @ 0x18021FCF8
 * Callers:
 *     sub_18021FC4C @ 0x18021FC4C (sub_18021FC4C.c)
 *     sub_180222BBC @ 0x180222BBC (sub_180222BBC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_180111B40 @ 0x180111B40 (sub_180111B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202D24 @ 0x180202D24 (sub_180202D24.c)
 *     sub_180205580 @ 0x180205580 (sub_180205580.c)
 *     sub_1802055E8 @ 0x1802055E8 (sub_1802055E8.c)
 *     sub_1802059B0 @ 0x1802059B0 (sub_1802059B0.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_18020676C @ 0x18020676C (sub_18020676C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x180206C54 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_18.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_18020D2E0 @ 0x18020D2E0 (sub_18020D2E0.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_18020E570 @ 0x18020E570 (sub_18020E570.c)
 *     sub_18020F108 @ 0x18020F108 (sub_18020F108.c)
 *     sub_180215608 @ 0x180215608 (sub_180215608.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_18021D4C8 @ 0x18021D4C8 (sub_18021D4C8.c)
 *     sub_1802220CC @ 0x1802220CC (sub_1802220CC.c)
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18021FCF8(_QWORD *a1, const CHAR *a2, int a3)
{
  int (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // r12
  void *v6; // rbx
  IUnknown *v7; // rdi
  int v8; // r13d
  int v9; // ebx
  unsigned int v10; // r15d
  int v11; // r12d
  int v12; // r14d
  void *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v18)(_QWORD, _DWORD *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v19)(_QWORD, _DWORD *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *v25; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[96]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v28[192]; // [rsp+290h] [rbp+190h] BYREF

  v22 = a3;
  v5 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((unsigned __int64)(a1 + 25) & -(__int64)(a1 != 0LL));
  v18 = v5;
  sub_1800E89A4((__int64 *)&v25);
  v6 = 0LL;
  v20 = 0LL;
  v7 = v25;
  if ( v25 )
  {
    sub_180111B40((void **)&v20, 0LL);
    sub_1800AB800((__int64)&v7[6], &v20);
    v6 = (void *)v20;
  }
  sub_1802064B8((__int64)v27, (__int64)"DefViewInvoke");
  v27[0] = (volatile signed __int32 *)off_1805D6770;
  sub_180215608((__int64)v27, (__int64)v6);
  if ( v6 )
    CoTaskMemFree(v6);
  v8 = sub_18021D4C8((__int64)a1);
  v9 = 0;
  v10 = 1;
  if ( !a2 )
  {
    if ( !(unsigned int)sub_1802220CC(a1) )
    {
      sub_1802089B8((__int64 *)&pv, (__int64)v7, v5);
      sub_18020676C((__int64)pwszDst, 2, (__int64)&pszStart);
      v18 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))pv;
      v22 = 35;
      sub_1802055E8(
        &v22,
        &v18,
        (_QWORD *)((char *)a1 + (-(__int64)(a1[131] != 0LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
        (__int64)pwszDst);
      sub_180215864((__int64)v27, 1);
      sub_18001757C((__int64 *)&pv);
      goto LABEL_34;
    }
    if ( (v22 & 0x20) != 0 )
    {
      a2 = "properties";
    }
    else
    {
      v9 = 2;
      v8 |= 1u;
      if ( (v22 & 4) != 0 )
        v8 |= 4u;
    }
  }
  v11 = v9 | 4;
  if ( a2 || (v11 = v9, sub_18020F108((__int64)a1)) && (int)sub_1800BE110((__int64)a1, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(a2, pwszDst, 64) || (v12 = sub_1800B4744(), v12 >= 0) )
    {
      sub_1800200E8((__int64)a1);
      v12 = sub_18008A994((__int64)a1, 1u, 0, &stru_18061F048, &v20);
      if ( v12 >= 0 )
      {
        pv = 0LL;
        sub_1800AF488(&pv, 0LL);
        sub_18020D2E0((__int64)a1, (char **)&pv);
        v24 = 0LL;
        LODWORD(v21) = 4;
        v17 = 0;
        v12 = sub_1802059B0((__int64 *)&v24, &v17, (int *)&v21);
        v13 = pv;
        if ( v12 >= 0 )
        {
          sub_180202D24(dword_180705E60, 0, 3u);
          (*(void (__fastcall **)(unsigned __int64, _QWORD *))(*(_QWORD *)v24 + 24LL))(v24, a1);
          sub_18020E570(&v18, v7, (IUnknown *)((v24 + 40) & -(__int64)(v24 != 0)), v18);
          v14 = (unsigned __int8)(v22 & 8) << 27;
          LODWORD(v14) = v14 | 0x10000000;
          if ( (v22 & 4) == 0 )
            v14 = (unsigned __int8)(v22 & 8) << 27;
          v12 = sub_180537798(
                  a1[78],
                  (v24 + 40) & ((unsigned __int128)-(__int128)v24 >> 64),
                  v20,
                  v14,
                  v8,
                  (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                  v13);
          if ( v12 >= 0
            && (int)sub_18020E100(v20, (__int64)&v22) >= 0
            && v22
            && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, 0LL, &v21) >= 0 )
          {
            if ( v22 == 1 )
            {
              v15 = a1[105];
              if ( v15 )
                (*(void (__fastcall **)(__int64, __int64, WCHAR *, __int64))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  108LL,
                  pwszDst,
                  v21);
            }
            sub_18020676C((__int64)v28, v11, (__int64)pwszDst);
            v19 = v18;
            v17 = 35;
            sub_180205580(&v17, &v19, &v21, (__int64)v28);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          sub_18001757C((__int64 *)&v18);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        sub_18001757C((__int64 *)&v24);
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
  }
  else
  {
    v12 = -2147024891;
  }
  sub_180215864((__int64)v27, v12);
  v10 = v12;
LABEL_34:
  std::stringbuf::~stringbuf(v27);
  if ( v7 )
    sub_180056380((__int64)v7);
  return v10;
}
