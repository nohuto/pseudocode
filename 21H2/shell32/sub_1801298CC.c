/*
 * XREFs of sub_1801298CC @ 0x1801298CC
 * Callers:
 *     sub_1802B1810 @ 0x1802B1810 (sub_1802B1810.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18001D8A8 @ 0x18001D8A8 (sub_18001D8A8.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801294AC @ 0x1801294AC (sub_1801294AC.c)
 *     sub_180129550 @ 0x180129550 (sub_180129550.c)
 *     sub_18012961C @ 0x18012961C (sub_18012961C.c)
 *     sub_180129690 @ 0x180129690 (sub_180129690.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x1801298A0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_8.c)
 *     sub_18012A5E8 @ 0x18012A5E8 (sub_18012A5E8.c)
 *     sub_18012A654 @ 0x18012A654 (sub_18012A654.c)
 *     sub_18012B0AC @ 0x18012B0AC (sub_18012B0AC.c)
 *     sub_180283B9C @ 0x180283B9C (sub_180283B9C.c)
 *     sub_1802AFB60 @ 0x1802AFB60 (sub_1802AFB60.c)
 *     sub_1802B09DC @ 0x1802B09DC (sub_1802B09DC.c)
 *     sub_1802B0CA4 @ 0x1802B0CA4 (sub_1802B0CA4.c)
 *     sub_1802B3C64 @ 0x1802B3C64 (sub_1802B3C64.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1801298CC(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rcx
  unsigned int v6; // r13d
  __int64 v7; // rbx
  BOOL v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rdi
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rsi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  char v20; // bl
  __int64 v21; // rbx
  BOOL v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  const WCHAR *v25; // rdi
  const WCHAR *v26; // rbx
  const WCHAR *v27; // rsi
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edx
  __int64 v31; // rcx
  _QWORD v32[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCWCH v33; // [rsp+48h] [rbp-C0h] BYREF
  LPCWCH v34; // [rsp+50h] [rbp-B8h] BYREF
  const WCHAR *v35; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h] BYREF
  LPCWCH v37; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  LPCWCH v39; // [rsp+78h] [rbp-90h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-88h] BYREF
  LPCWCH lpString1[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v42[40]; // [rsp+98h] [rbp-70h] BYREF
  _UNKNOWN *retaddr; // [rsp+210h] [rbp+108h]

  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 2) > 1 )
  {
    if ( (unsigned __int8)sub_18012B0AC(&unk_180704230) )
    {
      if ( sub_18001D8A8(**(LPCWCH **)(a1 + 24)) )
        return 0LL;
      v6 = 2;
      if ( CompareStringOrdinal(**(LPCWCH **)(a1 + 24), -1, L".pdf", -1, 1) == 2 )
        return 0LL;
      LOBYTE(v36) = 0;
      sub_180129550(v42, *(_QWORD **)(a1 + 16), *(_QWORD **)(a1 + 24), &v36);
      sub_1801294AC(
        (__int64)&v36,
        (__int64)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
        **(_QWORD **)(a1 + 24),
        **(_QWORD **)(a1 + 16));
      v37 = 0LL;
      v7 = *(_QWORD *)a1;
      sub_1800AF488((void **)&v37, 0LL);
      v8 = sub_18000ECB0(**(_WORD ***)(a1 + 24));
      v10 = sub_1800A6110(v7, v9, !v8, 1, &v37);
      v3 = v10;
      if ( v10 < 0 )
      {
        sub_1800D1940(
          (int)retaddr,
          734,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          v10);
LABEL_31:
        sub_1800AEBD0((void **)&v37);
LABEL_32:
        std::stringbuf::~stringbuf(v42);
        return (unsigned int)v3;
      }
      sub_1801294AC((__int64)&v36, (__int64)L"SetAppAsDefault-Info: PrevProgId=%ls", v37);
      lpString1[0] = 0LL;
      sub_1800AF488((void **)lpString1, 0LL);
      v3 = sub_1802B09DC(lpString1);
      if ( v3 < 0 )
      {
LABEL_30:
        sub_1800AEBD0((void **)lpString1);
        goto LABEL_31;
      }
      lpString2 = 0LL;
      sub_1800AF488((void **)&lpString2, 0LL);
      v3 = sub_1802B0CA4(v37, &lpString2);
      if ( v3 < 0 )
      {
LABEL_29:
        sub_1800AEBD0((void **)&lpString2);
        goto LABEL_30;
      }
      v39 = 0LL;
      sub_1800AF488((void **)&v39, 0LL);
      v3 = sub_1802B0CA4(**(_QWORD **)(a1 + 16), &v39);
      if ( v3 < 0 )
      {
LABEL_28:
        sub_1800AEBD0((void **)&v39);
        goto LABEL_29;
      }
      v11 = v39;
      v12 = lpString2;
      v13 = lpString1[0];
      sub_1801294AC(
        (__int64)&v36,
        (__int64)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
        lpString1[0],
        lpString2,
        v39);
      if ( CompareStringOrdinal(v13, -1, v12, -1, 1) != 2 || CompareStringOrdinal(v12, -1, v11, -1, 1) != 2 )
      {
        v34 = v11;
        v35 = v12;
        v32[0] = v13;
        v33 = v37;
        sub_18012961C((__int64)v42, v14, &v33, v32, &v35, (__int64 *)&v34);
        v3 = -2147024891;
        goto LABEL_28;
      }
      LODWORD(v38) = 0;
      if ( (int)WldpQueryWindowsLockdownMode(&v38) < 0 || !(_DWORD)v38 || !(unsigned __int8)sub_18012A5E8(v37) )
        v6 = 0;
      v15 = sub_1805498F0(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16), v6, 64LL);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 765;
LABEL_23:
        sub_1800D1940(
          (int)retaddr,
          v16,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          v15);
        goto LABEL_28;
      }
      v15 = sub_1802AFB60(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16));
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 767;
        goto LABEL_23;
      }
      if ( (qword_180705B40 & 0x8000000000LL) != 0 )
        sub_180051D3C(v17, (__int64)&unk_18061ED68, (__int64)L"SetAppAsDefault Completed Successfully");
      sub_180283B9C(v42);
      sub_1800AEBD0((void **)&v39);
      sub_1800AEBD0((void **)&lpString2);
      sub_1800AEBD0((void **)lpString1);
      sub_1800AEBD0((void **)&v37);
LABEL_60:
      std::stringbuf::~stringbuf(v42);
      return 0LL;
    }
    v32[0] = 0x465B3F2250DB02CBLL;
    v32[1] = 0xCAF2C2C720E0592LL;
    v33 = (LPCWCH)v32;
    if ( (unsigned int)sub_180129690(v5, &v33) == 1 && (unsigned __int8)sub_18012A654(**(LPCWCH **)(a1 + 16)) )
    {
      LOBYTE(v36) = 1;
    }
    else
    {
      LOBYTE(v36) = 0;
      if ( sub_18001D8A8(**(LPCWCH **)(a1 + 24))
        || CompareStringOrdinal(**(LPCWCH **)(a1 + 24), -1, L".pdf", -1, 1) == 2 )
      {
        return 0LL;
      }
    }
    sub_180129550(v42, *(_QWORD **)(a1 + 16), *(_QWORD **)(a1 + 24), &v36);
    v18 = **(_QWORD **)(a1 + 16);
    v19 = **(_QWORD **)(a1 + 24);
    v20 = v36;
    if ( (_BYTE)v36 )
    {
      sub_1801294AC(
        (__int64)&v36,
        (__int64)L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        v19,
        v18);
      goto LABEL_52;
    }
    sub_1801294AC((__int64)&v36, (__int64)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls", v19, v18);
    v37 = 0LL;
    v21 = *(_QWORD *)a1;
    sub_1800AF488((void **)&v37, 0LL);
    v22 = sub_18000ECB0(**(_WORD ***)(a1 + 24));
    v24 = sub_1800A6110(v21, v23, !v22, 1, &v37);
    v3 = v24;
    if ( v24 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        812,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v24);
      goto LABEL_31;
    }
    sub_1801294AC((__int64)&v36, (__int64)L"SetAppAsDefault-Info: PrevProgId=%ls", v37);
    v39 = 0LL;
    sub_1800AF488((void **)&v39, 0LL);
    v3 = sub_1802B09DC(&v39);
    if ( v3 >= 0 )
    {
      lpString2 = 0LL;
      sub_1800AF488((void **)&lpString2, 0LL);
      v3 = sub_1802B0CA4(v37, &lpString2);
      if ( v3 >= 0 )
      {
        lpString1[0] = 0LL;
        sub_1800AF488((void **)lpString1, 0LL);
        v3 = sub_1802B0CA4(**(_QWORD **)(a1 + 16), lpString1);
        if ( v3 >= 0 )
        {
          v25 = lpString1[0];
          v26 = lpString2;
          v27 = v39;
          sub_1801294AC(
            (__int64)&v36,
            (__int64)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
            v39,
            lpString2,
            lpString1[0]);
          if ( CompareStringOrdinal(v27, -1, v26, -1, 1) == 2 && CompareStringOrdinal(v26, -1, v25, -1, 1) == 2 )
          {
            LODWORD(v38) = 0;
            if ( (int)WldpQueryWindowsLockdownMode(&v38) < 0
              || !(_DWORD)v38
              || (v20 = 1, !(unsigned __int8)sub_18012A5E8(v37)) )
            {
              v20 = 0;
            }
            sub_1800AEBD0((void **)lpString1);
            sub_1800AEBD0((void **)&lpString2);
            sub_1800AEBD0((void **)&v39);
            sub_1800AEBD0((void **)&v37);
LABEL_52:
            v29 = sub_1805498F0(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16), v20 != 0 ? 2 : 0, 64LL);
            v3 = v29;
            if ( v29 >= 0 )
            {
              v29 = sub_1802AFB60(**(_QWORD **)(a1 + 24), **(_QWORD **)(a1 + 16));
              v3 = v29;
              if ( v29 >= 0 )
              {
                if ( (qword_180705B40 & 0x8000000000LL) != 0 )
                  sub_180051D3C(v31, (__int64)&unk_18061ED68, (__int64)L"SetAppAsDefault Completed Successfully");
                sub_180283B9C(v42);
                goto LABEL_60;
              }
              v30 = 846;
            }
            else
            {
              v30 = 844;
            }
            sub_1800D1940(
              (int)retaddr,
              v30,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
              v29);
            goto LABEL_32;
          }
          v33 = v25;
          v32[0] = v26;
          v35 = v27;
          v34 = v37;
          sub_18012961C((__int64)v42, v28, &v34, &v35, v32, (__int64 *)&v33);
          v3 = -2147024891;
        }
        sub_1800AEBD0((void **)lpString1);
      }
      sub_1800AEBD0((void **)&lpString2);
    }
    sub_1800AEBD0((void **)&v39);
    goto LABEL_31;
  }
  v2 = sub_1802B3C64(a1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 24));
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      714,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v2);
    return (unsigned int)v3;
  }
  return 0LL;
}
