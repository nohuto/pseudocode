/*
 * XREFs of sub_180318CD4 @ 0x180318CD4
 * Callers:
 *     sub_180316544 @ 0x180316544 (sub_180316544.c)
 *     sub_180317450 @ 0x180317450 (sub_180317450.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801E4650 (SHELL32_814.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_180316040 @ 0x180316040 (sub_180316040.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803164EC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_29.c)
 *     sub_180317F70 @ 0x180317F70 (sub_180317F70.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_180318CD4(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, void *, __int64 *); // rdi
  int v11; // eax
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, void *, __int64, __int64, int, void *, __int64 *); // rdi
  int v14; // eax
  int v15; // edx
  HRESULT v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  int v19; // edx
  int v20; // eax
  HRESULT v21; // eax
  int v22; // edx
  int v23; // eax
  HRESULT v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  __int16 v28; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v29; // [rsp+68h] [rbp-98h]
  LPVOID v30; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v31; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v34; // [rsp+98h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v38; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h] BYREF
  void *ppv; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  GUID fmtid; // [rsp+E8h] [rbp-18h] BYREF
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  volatile signed __int32 *v47[40]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v48[264]; // [rsp+240h] [rbp+140h] BYREF
  _UNKNOWN *retaddr; // [rsp+488h] [rbp+388h]

  *a2 = 0LL;
  sub_1802064B8((__int64)v47, (__int64)"Shell_Favorites_QueryLinksActivity");
  v47[0] = (volatile signed __int32 *)off_1805DD390;
  sub_180317F70((__int64)v47);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_180055200((__int64)&v41);
  v42 = -1LL;
  v43 = -1LL;
  v5 = v4(a1, 2147794944LL, &v41);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem_0(&stru_180618EF8, KF_FLAG_DEFAULT, 0LL, &stru_18061F1E8, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940((int)retaddr, 547, (int)"shell\\shell32\\placesfldr.cpp", v7);
LABEL_58:
      sub_18001757C((__int64 *)&ppv);
      goto LABEL_59;
    }
    v34 = 0LL;
    sub_18001757C((__int64 *)&v34);
    v8 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &v34);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 551, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_57:
      sub_18001757C((__int64 *)&v34);
      goto LABEL_58;
    }
    v33 = 0LL;
    v9 = v34;
    v10 = *(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v34 + 24LL);
    sub_18001757C(&v33);
    v11 = v10(v9, &unk_1806508E0, &v33);
    v6 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 553, (int)"shell\\shell32\\placesfldr.cpp", v11);
LABEL_56:
      sub_18001757C(&v33);
      goto LABEL_57;
    }
    v39 = 0LL;
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)v34 + 64LL);
    sub_18001757C(&v39);
    v14 = v13(v12, ppv, 1LL, 1LL, 1, &unk_1806281E8, &v39);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 555;
LABEL_13:
      sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\placesfldr.cpp", v14);
LABEL_55:
      sub_18001757C(&v39);
      goto LABEL_56;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v39);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 556;
      goto LABEL_13;
    }
    v38 = 0LL;
    sub_18001757C((__int64 *)&v38);
    v16 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &v38);
    v6 = v16;
    if ( v16 < 0 )
    {
      sub_1800D1940((int)retaddr, 560, (int)"shell\\shell32\\placesfldr.cpp", v16);
LABEL_54:
      sub_18001757C((__int64 *)&v38);
      goto LABEL_55;
    }
    if ( v41 )
      sub_180092E30(v48, 260LL, v41);
    else
      v48[0] = 0;
    v37 = 0LL;
    sub_18001757C(&v37);
    v28 = 31;
    v29 = v48;
    v17 = SHELL32_814(
            (__int64)&xmmword_180677F28,
            1u,
            (__int64)&v28,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v38,
            (__int64)&stru_180619E58,
            (__int64)&v37);
    v6 = v17;
    if ( v17 < 0 )
    {
      sub_1800D1940((int)retaddr, 564, (int)"shell\\shell32\\placesfldr.cpp", v17);
LABEL_53:
      sub_18001757C(&v37);
      goto LABEL_54;
    }
    fmtid = rpkey.fmtid;
    v45 = 10;
    v46 = 1;
    v32 = 0LL;
    sub_18001757C((__int64 *)&v32);
    v18 = CoCreateInstance(&stru_180678378, 0LL, 1u, &stru_18065BA00, &v32);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 571;
LABEL_25:
      sub_1800D1940((int)retaddr, v19, (int)"shell\\shell32\\placesfldr.cpp", v18);
LABEL_52:
      sub_18001757C((__int64 *)&v32);
      goto LABEL_53;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64))(*(_QWORD *)v32 + 24LL))(v32, 0LL, &fmtid, 1LL);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 572;
      goto LABEL_25;
    }
    v36 = 0LL;
    sub_18001757C(&v36);
    v20 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))v32)(v32, &stru_180622208, &v36);
    v6 = v20;
    if ( v20 < 0 )
    {
      sub_1800D1940((int)retaddr, 574, (int)"shell\\shell32\\placesfldr.cpp", v20);
LABEL_51:
      sub_18001757C(&v36);
      goto LABEL_52;
    }
    v31 = 0LL;
    sub_18001757C((__int64 *)&v31);
    v21 = CoCreateInstance(&stru_180678388, 0LL, 1u, &stru_18065BA20, &v31);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 576;
LABEL_32:
      sub_1800D1940((int)retaddr, v22, (int)"shell\\shell32\\placesfldr.cpp", v21);
LABEL_50:
      sub_18001757C((__int64 *)&v31);
      goto LABEL_51;
    }
    v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const int *, _QWORD, _QWORD))(*(_QWORD *)v31 + 24LL))(
            v31,
            0LL,
            0LL,
            v36,
            &xmmword_180622258,
            0LL,
            0LL);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 577;
      goto LABEL_32;
    }
    v35 = 0LL;
    v23 = sub_180316040((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31, &v35);
    v6 = v23;
    if ( v23 < 0 )
    {
      sub_1800D1940((int)retaddr, 579, (int)"shell\\shell32\\placesfldr.cpp", v23);
      goto LABEL_48;
    }
    v30 = 0LL;
    sub_18001757C((__int64 *)&v30);
    v24 = CoCreateInstance(&stru_1806784C8, 0LL, 1u, &stru_18065BA10, &v30);
    v6 = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 32LL))(v30, v33);
      v6 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, v37);
        v6 = v24;
        if ( v24 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 56LL))(v30, v35);
          v6 = v24;
          if ( v24 >= 0 )
          {
            v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v30 + 72LL))(
                    v30,
                    0LL,
                    0LL,
                    a2);
            v6 = v24;
            if ( v24 >= 0 )
            {
              sub_180215864((__int64)v47, 0);
              v6 = 0;
              goto LABEL_47;
            }
            v25 = 589;
          }
          else
          {
            v25 = 586;
          }
        }
        else
        {
          v25 = 585;
        }
      }
      else
      {
        v25 = 584;
      }
    }
    else
    {
      v25 = 583;
    }
    sub_1800D1940((int)retaddr, v25, (int)"shell\\shell32\\placesfldr.cpp", v24);
LABEL_47:
    sub_18001757C((__int64 *)&v30);
LABEL_48:
    v26 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_50;
  }
  sub_1800D1940((int)retaddr, 543, (int)"shell\\shell32\\placesfldr.cpp", v5);
LABEL_59:
  sub_180055200((__int64)&v41);
  std::stringbuf::~stringbuf(v47);
  return v6;
}
