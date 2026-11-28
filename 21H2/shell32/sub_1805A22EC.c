/*
 * XREFs of sub_1805A22EC @ 0x1805A22EC
 * Callers:
 *     sub_1805A21B4 @ 0x1805A21B4 (sub_1805A21B4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18059FEC4 @ 0x18059FEC4 (sub_18059FEC4.c)
 *     sub_1805A0D28 @ 0x1805A0D28 (sub_1805A0D28.c)
 *     sub_1805A1BA0 @ 0x1805A1BA0 (sub_1805A1BA0.c)
 *     sub_1805A46B4 @ 0x1805A46B4 (sub_1805A46B4.c)
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall sub_1805A22EC(__int64 a1, HSTRING a2, __int64 a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  void (__fastcall ***v12)(__int64, void *, __int64 *); // rdi
  int v13; // edx
  int v14; // eax
  int v15; // r9d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  int v24; // r9d
  int v25; // edx
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rbx
  int (__fastcall *v34)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v35; // rax
  int v36; // eax
  int v37; // r9d
  int v38; // edx
  __int64 v39; // rbx
  int (__fastcall *v40)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v41; // rax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING *); // rdi
  int v44; // eax
  int v45; // edx
  PCWSTR StringRawBuffer; // rax
  __int64 v47; // rbx
  int (__fastcall *v48)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v49; // rax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, HSTRING *); // rdi
  PCWSTR v52; // rax
  __int64 v53; // rbx
  int (__fastcall *v54)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v55; // rax
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, HSTRING *); // rdi
  PCWSTR v58; // rax
  _WORD *v59; // rax
  _WORD *v60; // rax
  __int64 v61; // rbx
  int (__fastcall *v62)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v63; // rax
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, HSTRING *); // rdi
  PCWSTR v66; // rax
  __int64 v67; // rbx
  int (__fastcall *v68)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v69; // rax
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, HSTRING *); // rdi
  PCWSTR v72; // rax
  __int64 v73; // rbx
  int (__fastcall *v74)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v75; // rax
  __int64 v76; // rcx
  void *v77; // r14
  DWORD LastError; // ebx
  int v79; // eax
  __int64 v80; // rbx
  int (__fastcall *v81)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v82; // rax
  __int64 v83; // rcx
  void *v84; // r14
  DWORD v85; // ebx
  int v86; // eax
  __int64 v87; // rbx
  int (__fastcall *v88)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v89; // rax
  int v90; // eax
  __int64 v91; // rbx
  int (__fastcall *v92)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v93; // rax
  int v94; // eax
  __int64 v95; // rbx
  int (__fastcall *v96)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v97; // rax
  int v98; // eax
  __int64 v99; // rbx
  int (__fastcall *v100)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v101; // rax
  __int64 v102; // rbx
  __int64 (__fastcall *v103)(__int64, HSTRING *); // rdi
  int v104; // eax
  PCWSTR v105; // rax
  int v106; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-59h] BYREF
  __int64 v109; // [rsp+38h] [rbp-41h]
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  __int64 v111; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v112[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v113; // [rsp+58h] [rbp-21h] BYREF
  __int64 v114; // [rsp+60h] [rbp-19h] BYREF
  __int64 v115; // [rsp+68h] [rbp-11h] BYREF
  __int64 v116; // [rsp+70h] [rbp-9h] BYREF
  __int64 v117; // [rsp+78h] [rbp-1h] BYREF
  void (__fastcall ***v118)(__int64, void *, __int64 *); // [rsp+80h] [rbp+7h] BYREF
  __int64 v119; // [rsp+88h] [rbp+Fh] BYREF
  int v120; // [rsp+90h] [rbp+17h] BYREF
  int v121; // [rsp+94h] [rbp+1Bh] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = a2;
  v119 = 0LL;
  v109 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Services.TargetedContent.TargetedContentContainer", 0x3Au, 0x39u);
  v5 = v109;
  sub_18001757C(&v119);
  ActivationFactory = RoGetActivationFactory(v5, &unk_180627BD8, &v119);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v118 = 0LL;
    v8 = v119;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v119 + 48LL);
    sub_18001757C((__int64 *)&v118);
    v10 = sub_18004FAD4(&hstringHeader, (const WCHAR **)&string);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v118);
    v7 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 185, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
LABEL_115:
      sub_18001757C((__int64 *)&v118);
      goto LABEL_116;
    }
    v115 = 0LL;
    sub_18001757C(&v115);
    v12 = v118;
    v7 = sub_18059FEC4(v118);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, void *, __int64 *), __int64 *))(*v12)[8])(v12, &v115);
    if ( v7 < 0 )
    {
      v13 = 189;
LABEL_13:
      v15 = v7;
      goto LABEL_14;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v115 + 64LL))(v115, &v120);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = v14;
      v13 = 192;
LABEL_14:
      sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\banners\\datamodel.cpp", v15);
LABEL_114:
      sub_18001757C(&v115);
      goto LABEL_115;
    }
    if ( v120 != 2 )
    {
      v7 = -2147019873;
      v13 = 193;
      goto LABEL_13;
    }
    v117 = 0LL;
    v16 = v115;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v115 + 72LL);
    sub_18001757C(&v117);
    v18 = v17(v16, &v117);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = v18;
      v20 = 196;
LABEL_19:
      sub_1800D1940((int)retaddr, v20, (int)"shell\\shell32\\banners\\datamodel.cpp", v19);
LABEL_113:
      sub_18001757C(&v117);
      goto LABEL_114;
    }
    v21 = v117;
    if ( !v117 )
    {
      v7 = -2147023728;
      v19 = -2147023728;
      v20 = 197;
      goto LABEL_19;
    }
    v114 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v117 + 96LL);
    sub_18001757C(&v114);
    v23 = v22(v21, &v114);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = v23;
      v25 = 200;
LABEL_26:
      sub_1800D1940((int)retaddr, v25, (int)"shell\\shell32\\banners\\datamodel.cpp", v24);
LABEL_112:
      sub_18001757C(&v114);
      goto LABEL_113;
    }
    v26 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v114 + 56LL))(v114, &v121);
    v7 = v26;
    if ( v26 < 0 )
    {
      v24 = v26;
      v25 = 203;
      goto LABEL_26;
    }
    if ( v121 != 1 )
    {
      v7 = -2147024809;
      v24 = -2147024809;
      v25 = 204;
      goto LABEL_26;
    }
    v116 = 0LL;
    v27 = v114;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v114 + 48LL);
    sub_18001757C(&v116);
    v29 = v28(v27, 0LL, &v116);
    v7 = v29;
    if ( v29 < 0 )
    {
      sub_1800D1940((int)retaddr, 207, (int)"shell\\shell32\\banners\\datamodel.cpp", v29);
LABEL_111:
      sub_18001757C(&v116);
      goto LABEL_112;
    }
    v113 = 0LL;
    v30 = v116;
    v31 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v116 + 80LL);
    sub_18001757C(&v113);
    v32 = v31(v30, &v113);
    v7 = v32;
    if ( v32 < 0 )
    {
      sub_1800D1940((int)retaddr, 210, (int)"shell\\shell32\\banners\\datamodel.cpp", v32);
LABEL_110:
      sub_18001757C(&v113);
      goto LABEL_111;
    }
    v111 = 0LL;
    v33 = v113;
    v34 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
    sub_18001757C(&v111);
    v35 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602438);
    if ( v34(v33, v35[1].Reserved.Reserved1, &v111) >= 0 )
    {
      *(double *)&string = 0.0;
      v36 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 80LL))(v111, &string);
      v7 = v36;
      if ( v36 < 0 )
      {
        v37 = v36;
        v38 = 216;
LABEL_108:
        sub_1800D1940((int)retaddr, v38, (int)"shell\\shell32\\banners\\datamodel.cpp", v37);
        goto LABEL_109;
      }
      *(_DWORD *)a1 = (int)*(double *)&string;
    }
    v39 = v113;
    v40 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
    sub_18001757C(&v111);
    v41 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602408);
    if ( v40(v39, v41[1].Reserved.Reserved1, &v111) >= 0 )
    {
      *(double *)&string = 0.0;
      v42 = v111;
      v43 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v44 = v43(v42, &string);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 223;
LABEL_74:
        sub_1800D1940((int)retaddr, v45, (int)"shell\\shell32\\banners\\datamodel.cpp", v44);
LABEL_101:
        WindowsDeleteString(string);
LABEL_109:
        sub_18001757C(&v111);
        goto LABEL_110;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v44 = sub_1800C69B8((LPVOID *)(a1 + 56), (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 224;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v47 = v113;
    v48 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
    sub_18001757C(&v111);
    v49 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602400);
    if ( v48(v47, v49[1].Reserved.Reserved1, &v111) >= 0 )
    {
      *(double *)&string = 0.0;
      v50 = v111;
      v51 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v44 = v51(v50, &string);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 230;
        goto LABEL_74;
      }
      v52 = WindowsGetStringRawBuffer(string, 0LL);
      v44 = sub_1800C69B8((LPVOID *)(a1 + 80), (__int64)v52, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 231;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v53 = v113;
    v54 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
    sub_18001757C(&v111);
    v55 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602420);
    if ( v54(v53, v55[1].Reserved.Reserved1, &v111) >= 0 )
    {
      *(double *)&string = 0.0;
      v56 = v111;
      v57 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v44 = v57(v56, &string);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 237;
        goto LABEL_74;
      }
      v58 = WindowsGetStringRawBuffer(string, 0LL);
      v44 = sub_1800C69B8((LPVOID *)(a1 + 152), (__int64)v58, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 238;
        goto LABEL_74;
      }
      v44 = sub_1805A0D28(a1, *(const WCHAR **)(a1 + 152), a3);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 239;
        goto LABEL_74;
      }
      WindowsDeleteString(string);
    }
    v59 = *(_WORD **)(a1 + 56);
    if ( v59 && *v59 || *(_DWORD *)a1 != 1 )
    {
      v60 = *(_WORD **)(a1 + 80);
      if ( v60 && *v60 )
      {
        if ( *(_QWORD *)(a1 + 208) )
        {
          v61 = v113;
          v62 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v63 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602448);
          if ( v62(v61, v63[1].Reserved.Reserved1, &v111) >= 0 )
          {
            *(double *)&string = 0.0;
            v64 = v111;
            v65 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v44 = v65(v64, &string);
            v7 = v44;
            if ( v44 < 0 )
            {
              v45 = 250;
              goto LABEL_74;
            }
            v66 = WindowsGetStringRawBuffer(string, 0LL);
            v44 = sub_1800C69B8((LPVOID *)(a1 + 104), (__int64)v66, 0xFFFFFFFFFFFFFFFFuLL);
            v7 = v44;
            if ( v44 < 0 )
            {
              v45 = 251;
              goto LABEL_74;
            }
            WindowsDeleteString(string);
          }
          v67 = v113;
          v68 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v69 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602440);
          if ( v68(v67, v69[1].Reserved.Reserved1, &v111) >= 0 )
          {
            *(double *)&string = 0.0;
            v70 = v111;
            v71 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v44 = v71(v70, &string);
            v7 = v44;
            if ( v44 < 0 )
            {
              v45 = 257;
              goto LABEL_74;
            }
            v72 = WindowsGetStringRawBuffer(string, 0LL);
            v44 = sub_1800C69B8((LPVOID *)(a1 + 128), (__int64)v72, 0xFFFFFFFFFFFFFFFFuLL);
            v7 = v44;
            if ( v44 < 0 )
            {
              v45 = 258;
              goto LABEL_74;
            }
            WindowsDeleteString(string);
          }
          v73 = v113;
          v74 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v75 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602418);
          if ( v74(v73, v75[1].Reserved.Reserved1, &v111) >= 0 )
          {
            v77 = *(void **)(a1 + 176);
            if ( v77 )
            {
              LastError = GetLastError();
              DeleteObject(v77);
              SetLastError(LastError);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            v79 = sub_1805A1BA0(v76, v111, (HBITMAP *)(a1 + 176));
            v7 = v79;
            if ( v79 < 0 )
            {
              v37 = v79;
              v38 = 263;
              goto LABEL_108;
            }
          }
          v80 = v113;
          v81 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v82 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602410);
          if ( v81(v80, v82[1].Reserved.Reserved1, &v111) >= 0 )
          {
            v84 = *(void **)(a1 + 184);
            if ( v84 )
            {
              v85 = GetLastError();
              DeleteObject(v84);
              SetLastError(v85);
            }
            *(_QWORD *)(a1 + 184) = 0LL;
            v86 = sub_1805A1BA0(v83, v111, (HBITMAP *)(a1 + 184));
            v7 = v86;
            if ( v86 < 0 )
            {
              v37 = v86;
              v38 = 268;
              goto LABEL_108;
            }
          }
          v87 = v113;
          v88 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v89 = sub_18004FAD4(&hstringHeader, (const WCHAR **)&off_180602458);
          if ( v88(v87, v89[1].Reserved.Reserved1, &v111) >= 0 )
          {
            v90 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 80LL))(v111, &string);
            v7 = v90;
            if ( v90 < 0 )
            {
              v37 = v90;
              v38 = 274;
              goto LABEL_108;
            }
            *(_DWORD *)(a1 + 196) = (int)*(double *)&string;
          }
          v91 = v113;
          v92 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v93 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602450);
          if ( v92(v91, v93[1].Reserved.Reserved1, &v111) >= 0 )
          {
            v94 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v111 + 88LL))(v111, v112);
            v7 = v94;
            if ( v94 < 0 )
            {
              v37 = v94;
              v38 = 281;
              goto LABEL_108;
            }
            *(_BYTE *)(a1 + 192) = v112[0] != 0;
          }
          v95 = v113;
          v96 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v97 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602428);
          if ( v96(v95, v97[1].Reserved.Reserved1, &v111) >= 0 )
          {
            v98 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v111 + 88LL))(v111, v112);
            v7 = v98;
            if ( v98 < 0 )
            {
              v37 = v98;
              v38 = 288;
              goto LABEL_108;
            }
            *(_BYTE *)(a1 + 193) = v112[0] != 0;
          }
          v99 = v113;
          v100 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v113 + 48LL);
          sub_18001757C(&v111);
          v101 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_180602430);
          if ( v100(v99, v101[1].Reserved.Reserved1, &v111) >= 0 )
          {
            *(double *)&string = 0.0;
            v102 = v111;
            v103 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v111 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v104 = v103(v102, &string);
            v7 = v104;
            if ( v104 < 0 )
            {
              sub_1800D1940((int)retaddr, 295, (int)"shell\\shell32\\banners\\datamodel.cpp", v104);
              goto LABEL_101;
            }
            v105 = WindowsGetStringRawBuffer(string, 0LL);
            v106 = sub_1805A46B4(a1, v105);
            if ( v106 < 0 )
              sub_180121B74((int)retaddr, 296, (int)"shell\\shell32\\banners\\datamodel.cpp", v106);
            WindowsDeleteString(string);
          }
          v7 = 0;
          goto LABEL_109;
        }
        v38 = 245;
      }
      else
      {
        v38 = 244;
      }
    }
    else
    {
      v38 = 243;
    }
    v7 = -2147023728;
    v37 = -2147023728;
    goto LABEL_108;
  }
  sub_1800D1940((int)retaddr, 182, (int)"shell\\shell32\\banners\\datamodel.cpp", ActivationFactory);
LABEL_116:
  sub_18001757C(&v119);
  return (unsigned int)v7;
}
