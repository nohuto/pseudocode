/*
 * XREFs of sub_1800C0B1C @ 0x1800C0B1C
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18005F84C @ 0x18005F84C (sub_18005F84C.c)
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_180078720 @ 0x180078720 (sub_180078720.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800C43D8 @ 0x1800C43D8 (sub_1800C43D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801313AC @ 0x1801313AC (sub_1801313AC.c)
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 *     sub_180133ECC @ 0x180133ECC (sub_180133ECC.c)
 *     sub_180135160 @ 0x180135160 (sub_180135160.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044EBA8 @ 0x18044EBA8 (sub_18044EBA8.c)
 *     sub_180451F8C @ 0x180451F8C (sub_180451F8C.c)
 *     sub_180452050 @ 0x180452050 (sub_180452050.c)
 *     sub_1804521C4 @ 0x1804521C4 (sub_1804521C4.c)
 *     sub_180452F90 @ 0x180452F90 (sub_180452F90.c)
 *     sub_180453184 @ 0x180453184 (sub_180453184.c)
 *     sub_180453860 @ 0x180453860 (sub_180453860.c)
 *     sub_180453AF8 @ 0x180453AF8 (sub_180453AF8.c)
 *     sub_180453BE4 @ 0x180453BE4 (sub_180453BE4.c)
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 *     sub_180454874 @ 0x180454874 (sub_180454874.c)
 *     sub_180542404 @ 0x180542404 (sub_180542404.c)
 */

// Hidden C++ exception states: #wind=10
unsigned __int64 __fastcall sub_1800C0B1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  _BOOL8 v7; // r15
  unsigned int v8; // ecx
  int v10; // r12d
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // r13d
  const WCHAR *v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int (__fastcall ***v17)(_QWORD, void *, HWND *); // rcx
  int (__fastcall ***v18)(_QWORD, void *, tagPOINT *); // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  unsigned int v23; // r14d
  __int64 v24; // rdx
  unsigned int j; // edi
  unsigned int v26; // r8d
  unsigned int v27; // r9d
  __int64 v28; // rdx
  int v29; // r13d
  unsigned int i; // r12d
  __int64 v31; // rdx
  int v32; // r12d
  HWND v33; // rcx
  __int64 v34; // r8
  int v35; // edx
  unsigned int v36; // r12d
  char v37; // si
  char v38; // al
  int v39; // ecx
  int *v40; // r9
  HWND *p_hWnd; // r8
  char *v42; // rdx
  int v43; // ecx
  int v44; // r12d
  char v45; // al
  __int64 v46; // r8
  __int64 v47; // r9
  HWND v48; // rcx
  HWND v49; // rcx
  int v50; // ecx
  int v51; // ecx
  int v52; // r13d
  int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // eax
  int *v57; // r8
  const wchar_t *v58; // rdx
  __int64 v59; // rcx
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  char *v65; // [rsp+40h] [rbp-C0h]
  int *v66; // [rsp+48h] [rbp-B8h]
  HWND *v67; // [rsp+50h] [rbp-B0h]
  char v68; // [rsp+60h] [rbp-A0h] BYREF
  char v69; // [rsp+61h] [rbp-9Fh] BYREF
  char v70; // [rsp+62h] [rbp-9Eh] BYREF
  char v71; // [rsp+63h] [rbp-9Dh] BYREF
  int v72; // [rsp+64h] [rbp-9Ch] BYREF
  int v73; // [rsp+68h] [rbp-98h] BYREF
  int v74; // [rsp+6Ch] [rbp-94h] BYREF
  int v75; // [rsp+70h] [rbp-90h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-88h] BYREF
  tagPOINT Point; // [rsp+80h] [rbp-80h] BYREF
  LPARAM lParam[2]; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR String1[264]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(a2 + 16);
  if ( v8 > 0xFFFFFF8D )
  {
    if ( v8 <= 0xFFFFFF9C )
    {
      if ( v8 == -100 )
        return ((unsigned __int64)*(unsigned int *)(a1 + 888) >> 1) & 1;
      if ( v8 != -114 )
      {
        if ( ((v8 + 111) & 0xFFFFFFFD) != 0 )
        {
          if ( v8 == -108 )
          {
            sub_180451F8C(a1, *(unsigned int *)(a2 + 28));
          }
          else if ( v8 == -104 )
          {
            return 1LL;
          }
          else if ( v8 == -101 && (*(_BYTE *)(a2 + 40) & 8) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 888) & 0x2000) == 0 )
            {
              v26 = *(_DWORD *)(a2 + 36);
              v27 = *(_DWORD *)(a2 + 32);
              if ( (((unsigned __int8)v26 ^ *(_BYTE *)(a2 + 32)) & 3) != 0 )
              {
                v28 = *(unsigned int *)(a2 + 24);
                if ( (_DWORD)v28 == -1 )
                {
                  if ( (v27 & 2) != 0 )
                  {
                    v29 = sub_1800BFC64(*(_QWORD *)(a1 + 912));
                    for ( i = 0; (int)i < v29; ++i )
                      sub_1800667A0(a1, i, *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 32));
                  }
                  else
                  {
                    sub_180453BE4(a1);
                  }
                }
                else
                {
                  sub_1800667A0(a1, v28, v26, v27);
                }
              }
            }
            if ( ((*(_DWORD *)(a2 + 32) ^ *(_DWORD *)(a2 + 36)) & 0xF000) != 0
              && (*(_DWORD *)(a1 + 1032) & 0x4040000) != 0 )
            {
              v31 = *(unsigned int *)(a2 + 24);
              if ( (_DWORD)v31 == -1 )
              {
                v32 = sub_1800BFC64(*(_QWORD *)(a1 + 912));
                if ( v32 > 0 )
                {
                  do
                    sub_180453AF8(a1, v6++, a2);
                  while ( (int)v6 < v32 );
                }
              }
              else
              {
                sub_180453AF8(a1, v31, a2);
              }
            }
          }
        }
        else
        {
          if ( (*(_BYTE *)(a1 + 888) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)sub_1800C2658(a1, &Point, a3, a4) >= 0 )
              (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 48LL))(Point, a2 + 44);
            sub_1800056F0((__int64 *)&Point);
          }
          return 0LL;
        }
        return v7;
      }
      if ( (*(_BYTE *)(a1 + 888) & 2) != 0 )
        return v7;
      v33 = *(HWND *)(a1 + 864);
      if ( v33 )
        SendMessageW(v33, 0x1Fu, 0LL, 0LL);
      v34 = *(unsigned int *)(a2 + 64);
      v35 = (32 * (*(_DWORD *)(a2 + 64) & 1)) | 8;
      if ( (*(_DWORD *)(a2 + 64) & 2) == 0 )
        v35 = 32 * (*(_DWORD *)(a2 + 64) & 1);
      v36 = v35 | 4;
      LOBYTE(v34) = v34 & 4;
      if ( !(_BYTE)v34 )
        v36 = v35;
      Point = 0LL;
      if ( (int)sub_1800C2658(a1, &Point, v34, a4) >= 0 )
      {
        if ( !(unsigned __int8)sub_1801352F4(&unk_180703B78)
          || !(unsigned __int8)sub_180135160(a1, *(unsigned int *)(a2 + 24)) )
        {
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v36);
          goto LABEL_182;
        }
        v37 = sub_18013219C(&unk_180703B78);
        v38 = sub_1801313AC();
        v71 = v38;
        if ( v37 == 1 )
        {
          if ( *(_BYTE *)(a1 + 1092) && !v38 )
          {
            *(_BYTE *)(a1 + 1092) = 0;
            goto LABEL_182;
          }
          LODWORD(hWnd) = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v36);
          v72 = -114;
          v39 = *(_DWORD *)(a1 + 1032);
          v73 = v39 & 0x8000000;
          v74 = v39;
          v75 = 1;
          v67 = (HWND *)&v72;
          v66 = &v73;
          v65 = &v68;
          v63 = a1 + 1093;
          v61 = a1 + 1092;
          v40 = &v75;
          p_hWnd = &hWnd;
          v42 = &v70;
        }
        else
        {
          if ( v37 != 2 )
            goto LABEL_182;
          v72 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v36);
          LODWORD(hWnd) = -114;
          v43 = *(_DWORD *)(a1 + 1032);
          v75 = v43 & 0x8000000;
          v74 = v43;
          v73 = 2;
          v67 = &hWnd;
          v66 = &v75;
          v65 = &v70;
          v63 = a1 + 1093;
          v61 = a1 + 1092;
          v40 = &v73;
          p_hWnd = (HWND *)&v72;
          v42 = &v68;
        }
        v70 = 0;
        v69 = 0;
        v68 = 0;
        sub_180133ECC(
          (unsigned int)&v71,
          (_DWORD)v42,
          (_DWORD)p_hWnd,
          (_DWORD)v40,
          (__int64)&v69,
          v61,
          v63,
          (__int64)&v74,
          (__int64)v65,
          (__int64)v66,
          (__int64)v67);
      }
LABEL_182:
      sub_1800056F0((__int64 *)&Point);
      return v7;
    }
    if ( v8 != -12 )
    {
      if ( v8 <= 0xFFFFFFF7 )
        return v7;
      if ( v8 <= 0xFFFFFFF9 )
      {
        Point = 0LL;
        if ( (int)sub_1800C2658(a1, &Point, a3, a4) >= 0 )
        {
          LOBYTE(v6) = *(_DWORD *)(a2 + 16) == -7;
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 192LL))(Point, v6);
        }
        if ( *(_DWORD *)(a2 + 16) == -7 )
          sub_1800C43D8(a1);
        goto LABEL_182;
      }
      if ( v8 == -5 )
      {
        if ( GetKeyState(16) < 0 )
        {
          v54 = *(unsigned int *)(a2 + 24);
          if ( (int)v54 >= 0 && !(unsigned int)sub_180542404(*(_QWORD *)(a1 + 912), v54) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 912) + 160LL))(
              *(_QWORD *)(a1 + 912),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 912) + 160LL))(
              *(_QWORD *)(a1 + 912),
              *(unsigned int *)(a2 + 24),
              0xFFFFFFFFLL,
              2LL,
              2);
          }
        }
        return v7;
      }
      v44 = -3;
      if ( v8 == -3 )
      {
        if ( !(unsigned __int8)sub_1801352F4(&unk_180703B78) )
          return v7;
        v52 = (unsigned __int8)sub_18013219C(&unk_180703B78);
        if ( !(unsigned __int8)sub_180135160(a1, *(unsigned int *)(a2 + 24)) || (unsigned __int8)sub_1801313AC() )
          return v7;
        if ( (_BYTE)v52 == 1 )
          *(_BYTE *)(a1 + 1092) = 1;
        v53 = *(_DWORD *)(a1 + 1032);
        v75 = v53 & 0x8000000;
        v74 = v53;
        v69 = 1;
        v73 = v52;
        v68 = 0;
        v64 = a1 + 1093;
        v62 = a1 + 1092;
      }
      else
      {
        v44 = -2;
        if ( v8 != -2
          || !(unsigned __int8)sub_1801352F4(&unk_180703B78)
          || !(unsigned __int8)sub_180135160(a1, *(unsigned int *)(a2 + 24))
          || GetKeyState(16) < 0
          || GetKeyState(17) < 0
          || GetKeyState(18) < 0
          || (unsigned __int8)sub_1801313AC() )
        {
          return v7;
        }
        v45 = sub_18013219C(&unk_180703B78);
        if ( v45 == 1 )
        {
          if ( (*(_DWORD *)(a1 + 1032) & 0x8000000) != 0 )
          {
            if ( !*(_BYTE *)(a1 + 1093) || (*(_BYTE *)(a1 + 888) & 2) != 0 )
              return v7;
            v48 = *(HWND *)(a1 + 864);
            if ( v48 )
              SendMessageW(v48, 0x1Fu, 0LL, 0LL);
            Point = 0LL;
            if ( (int)sub_1800C2658(a1, &Point, v46, v47) >= 0
              && ((int)sub_18005F84C(*(_QWORD *)(a1 + 912)) <= 0
               || (unsigned int)sub_180542404(*(_QWORD *)(a1 + 912), *(unsigned int *)(a2 + 24))
               || (unsigned int)sub_180542404(*(_QWORD *)(a1 + 912), *(unsigned int *)(a2 + 24))) )
            {
              SetTimer(*(HWND *)(a1 + 864), 0xDuLL, 0xFAu, 0LL);
            }
          }
          else
          {
            if ( (*(_BYTE *)(a1 + 888) & 2) != 0 )
              return v7;
            v49 = *(HWND *)(a1 + 864);
            if ( v49 )
              SendMessageW(v49, 0x1Fu, 0LL, 0LL);
            Point = 0LL;
            if ( (int)sub_1800C2658(a1, &Point, v46, v47) >= 0
              && ((int)sub_18005F84C(*(_QWORD *)(a1 + 912)) <= 0
               || (unsigned int)sub_180542404(*(_QWORD *)(a1 + 912), *(unsigned int *)(a2 + 24))
               || (unsigned int)sub_180542404(*(_QWORD *)(a1 + 912), *(unsigned int *)(a2 + 24))) )
            {
              v72 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, 0LL);
              LODWORD(hWnd) = -2;
              v50 = *(_DWORD *)(a1 + 1032);
              v75 = v50 & 0x8000000;
              v70 = 0;
              v74 = v50;
              v69 = 0;
              v73 = 1;
              v68 = 1;
              v71 = 0;
              sub_180133ECC(
                (unsigned int)&v71,
                (unsigned int)&v68,
                (unsigned int)&v72,
                (unsigned int)&v73,
                (__int64)&v69,
                a1 + 1092,
                a1 + 1093,
                (__int64)&v74,
                (__int64)&v70,
                (__int64)&v75,
                (__int64)&hWnd);
            }
          }
          goto LABEL_182;
        }
        if ( v45 != 2 )
          return v7;
        v51 = *(_DWORD *)(a1 + 1032);
        v75 = v51 & 0x8000000;
        v74 = v51;
        v69 = 0;
        v73 = 2;
        v68 = 1;
        v64 = a1 + 1093;
        v62 = a1 + 1092;
      }
      v71 = 0;
      v72 = 0;
      v70 = 0;
      LODWORD(hWnd) = v44;
      sub_180133ECC(
        (unsigned int)&v71,
        (unsigned int)&v68,
        (unsigned int)&v72,
        (unsigned int)&v73,
        (__int64)&v69,
        v62,
        v64,
        (__int64)&v74,
        (__int64)&v70,
        (__int64)&v75,
        (__int64)&hWnd);
      return v7;
    }
    if ( *(_DWORD *)(a2 + 24) == 1 )
      return 8LL * (*(_DWORD *)(a1 + 888) & 4);
    if ( *(_DWORD *)(a2 + 24) != 65537 )
      return v7;
    Point = 0LL;
    if ( (int)sub_1800C2C04(a1, *(unsigned int *)(a2 + 56), &Point) >= 0
      && (*(_BYTE *)(a1 + 888) & 4) != 0
      && !(*(unsigned int (__fastcall **)(tagPOINT))(**(_QWORD **)&Point + 56LL))(Point) )
    {
      v56 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180452F90)(v55, Point, 67117056LL);
      if ( (v56 & 0x4000000) != 0 )
      {
        v57 = &dword_180700B30;
        v58 = L"AltColor";
        v59 = 16711680LL;
LABEL_192:
        *(_DWORD *)(a2 + 80) = sub_18044EBA8(v59, v58, v57);
        goto LABEL_193;
      }
      if ( (v56 & 0x2000) != 0 )
      {
        v57 = &dword_180700B34;
        v58 = L"AltEncryptionColor";
        v59 = 889363LL;
        goto LABEL_192;
      }
    }
LABEL_193:
    sub_1800056F0((__int64 *)&Point);
    return v7;
  }
  if ( v8 == -115 )
  {
    if ( (*(_DWORD *)(a1 + 888) & 0x2000) == 0 && ((*(_BYTE *)(a2 + 36) ^ *(_BYTE *)(a2 + 32)) & 3) != 0 )
    {
      for ( j = *(_DWORD *)(a2 + 24); (signed int)j <= *(_DWORD *)(a2 + 28); ++j )
        sub_1800667A0(a1, j, *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 32));
    }
    return v7;
  }
  if ( v8 > 0xFFFFFF50 )
  {
    switch ( v8 )
    {
      case 0xFFFFFF51:
        return sub_180453860(a1);
      case 0xFFFFFF5A:
        if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
        {
          *(_OWORD *)lParam = 0LL;
          SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)lParam);
          Point.x = lParam[1];
          Point.y = HIDWORD(lParam[0]);
          ClientToScreen(hWnd, &Point);
          sub_1804521C4(a1, *(unsigned int *)(a2 + 28), &Point);
        }
        return v7;
      case 0xFFFFFF5C:
        sub_180452050(a1, *(unsigned int *)(a2 + 28), 0LL);
        return v7;
    }
    if ( v8 != -161 )
    {
      if ( v8 == -158 )
      {
        sub_180454094(a1);
      }
      else if ( v8 == -155 )
      {
        sub_180453184(a1);
      }
      return v7;
    }
    if ( (*(_BYTE *)(a1 + 1032) & 0x20) != 0 || (*(_BYTE *)(a2 + 24) & 1) == 0 )
      return v7;
    Point = 0LL;
    if ( (int)sub_1800C2658(a1, &Point, a3, a4) >= 0 )
      v7 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)(a2 + 48),
             *(unsigned int *)(a2 + 56)) >= 0;
    goto LABEL_182;
  }
  switch ( v8 )
  {
    case 0xFFFFFF50:
      return sub_180453EB8(a1);
    case 0xFFFFFF43:
      if ( (*(_DWORD *)(a1 + 1032) & 0x8000000) != 0 && (int)sub_18005F84C(*(_QWORD *)(a1 + 912)) > 0 )
      {
        if ( *(_DWORD *)(a2 + 24) == 1 )
        {
          v24 = 1445LL;
        }
        else
        {
          if ( *(_DWORD *)(a2 + 24) != 2 )
            return v7;
          v24 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v24, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((*(_BYTE *)(a2 + 28) ^ *(_BYTE *)(a2 + 32)) & 3) != 0 )
      {
        v21 = sub_180040E20(*(_QWORD *)(a1 + 176), *(_DWORD *)(a2 + 24));
        if ( v21 )
        {
          v22 = *(_DWORD *)(a2 + 28);
          v23 = 1;
          if ( (v22 & 1) == 0 )
            v23 = (v22 & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1048) + 352LL))(
            *(_QWORD *)(a1 + 1048),
            *(_QWORD *)(v21 + 8),
            v23,
            7LL);
        }
      }
      break;
    case 0xFFFFFF46:
      return sub_180078720(a1, a2);
    case 0xFFFFFF4B:
      SetTimer(*(HWND *)(a1 + 864), 4uLL, 0xFAu, 0LL);
      break;
    case 0xFFFFFF4C:
      v16 = *(_DWORD *)(a1 + 888);
      if ( (v16 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 888) = v16 | 0x400;
        hWnd = 0LL;
        v17 = *(int (__fastcall ****)(_QWORD, void *, HWND *))(a1 + 936);
        if ( v17 && (**v17)(v17, &unk_180621100, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v18 = *(int (__fastcall ****)(_QWORD, void *, tagPOINT *))(a1 + 952);
        if ( v18 )
        {
          Point = 0LL;
          if ( (**v18)(v18, &unk_180628148, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          sub_1800056F0((__int64 *)&Point);
        }
        KillTimer(*(HWND *)(a1 + 864), 4uLL);
        *(_DWORD *)(a1 + 888) &= ~0x800u;
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v19, &stru_180627518, v20, 1u, (PEVENT_DATA_DESCRIPTOR)lParam);
        sub_1800BFB54(a1);
        sub_1800056F0((__int64 *)&hWnd);
      }
      sub_1800BE038(*(IUnknown **)(a1 + 8), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v10 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, LPARAM *))(**(_QWORD **)(a1 + 1048) + 208LL))(
             *(_QWORD *)(a1 + 1048),
             0LL,
             0LL,
             lParam) >= 0 )
      {
        v11 = *(_DWORD *)(a2 + 24) - 1;
        v12 = sub_1800BFC64(*(_QWORD *)(a1 + 912));
        v72 = v12;
        v13 = 0;
        do
        {
          if ( v13 >= v12 )
            break;
          if ( ++v11 == v12 )
          {
            if ( (*(_BYTE *)(a2 + 32) & 0x20) == 0 )
              return v10;
            v11 = 0;
          }
          Point = 0LL;
          if ( (int)sub_1800C2C04(a1, v11, &Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, LPARAM *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( (int)sub_180454874(a1, lParam, &pvar, String1, 260) >= 0 )
            {
              v14 = *(const WCHAR **)(a2 + 40);
              v15 = -1LL;
              do
                ++v15;
              while ( v14[v15] );
              if ( IntlStrEqWorkerW(0, String1, v14, v15) || !lstrcmpiW(String1, *(LPCWSTR *)(a2 + 40)) )
                v10 = v11;
            }
            PropVariantClear(&pvar);
          }
          sub_1800056F0((__int64 *)&Point);
          ++v13;
          v12 = v72;
        }
        while ( v10 == -1 );
      }
      return v10;
    case 0xFFFFFF4F:
      return sub_1800C1AD0(a1);
  }
  return v7;
}
