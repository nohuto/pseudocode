/*
 * XREFs of sub_1800AED68 @ 0x1800AED68
 * Callers:
 *     sub_1800AE820 @ 0x1800AE820 (sub_1800AE820.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AF5B4 @ 0x1800AF5B4 (sub_1800AF5B4.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800AED68(__int64 a1, __int64 a2, _WORD *a3)
{
  _QWORD *v4; // r12
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r14
  char *v8; // rdi
  int v9; // ecx
  __int64 v10; // rax
  void *v11; // r12
  LPWSTR ExtensionW; // rax
  const wchar_t *v13; // r9
  int v14; // eax
  int v15; // esi
  bool v16; // si
  void *v17; // r15
  char **v18; // rax
  int v19; // esi
  int v20; // edx
  __int64 v21; // rax
  int v22; // eax
  void *v23; // rbx
  __int64 v24; // r15
  _WORD *v25; // r15
  __int64 v27; // rdx
  _WORD *v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rcx
  char *v32; // rdx
  __int64 v33; // r8
  char *v34; // r9
  __int16 v35; // ax
  char *v36; // rax
  __int64 v37; // r14
  __int64 v38; // r14
  int v39; // eax
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  _WORD *v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rcx
  char *v46; // rdx
  __int64 v47; // r8
  char *v48; // rax
  __int16 v49; // r9
  char *v50; // rax
  __int64 v51; // rdx
  _WORD *v52; // rax
  unsigned int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rcx
  char *v56; // rdx
  __int64 v57; // r8
  char *v58; // rax
  __int16 v59; // r9
  char *v60; // rax
  __int64 v61; // r9
  __int64 v62; // rdx
  DWORD LastError; // ebx
  __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  __int64 v70; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v71; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v72; // [rsp+40h] [rbp-C0h]
  __int64 v73; // [rsp+48h] [rbp-B8h]
  _WORD *v74; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v75; // [rsp+58h] [rbp-A8h]
  LPVOID *v76; // [rsp+60h] [rbp-A0h]
  __int64 v77; // [rsp+68h] [rbp-98h]
  char v78; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v80; // [rsp+80h] [rbp-80h] BYREF
  char v81[8]; // [rsp+88h] [rbp-78h] BYREF
  char *v82; // [rsp+90h] [rbp-70h] BYREF
  char v83[512]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v74 = a3;
  v73 = a2;
  v4 = (_QWORD *)a1;
  v72 = (_QWORD *)a1;
  pv = *(LPVOID *)(a1 + 24);
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &pv, 8LL, v81);
    v6 = v5;
    if ( v5 < 0 )
    {
      v61 = (unsigned int)v5;
      v62 = 17LL;
      goto LABEL_108;
    }
  }
  if ( a3 )
  {
    v6 = sub_180093F10(v83, 256LL, (const char *)L"    Icon Lookup Table Count: %d");
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v61 = (unsigned int)v6;
      v62 = 47LL;
    }
    else
    {
      v41 = 64000LL;
      v42 = a3;
      do
      {
        if ( !*v42 )
          break;
        ++v42;
        --v41;
      }
      while ( v41 );
      v43 = v41 == 0 ? 0x80070057 : 0;
      if ( v41 )
        v44 = 64000 - v41;
      else
        v44 = 0LL;
      if ( v41 )
      {
        v45 = 64000 - v44;
        v46 = (char *)&a3[v44];
        if ( v44 != 64000 )
        {
          v47 = 2147483646LL;
          v48 = (char *)(v83 - v46);
          do
          {
            if ( !v47 )
              break;
            v49 = *(_WORD *)&v48[(_QWORD)v46];
            if ( !v49 )
              break;
            *(_WORD *)v46 = v49;
            v46 += 2;
            --v47;
            --v45;
          }
          while ( v45 );
        }
        v50 = v46 - 2;
        if ( v45 )
          v50 = v46;
        *(_WORD *)v50 = 0;
        v43 = v45 == 0 ? 0x8007007A : 0;
      }
      v6 = 0;
      if ( v43 != -2147024774 )
        v6 = v43;
      if ( v6 < 0 )
      {
        v61 = (unsigned int)v6;
        v62 = 49LL;
      }
      else
      {
        v51 = 64000LL;
        v52 = a3;
        do
        {
          if ( !*v52 )
            break;
          ++v52;
          --v51;
        }
        while ( v51 );
        v53 = v51 == 0 ? 0x80070057 : 0;
        if ( v51 )
          v54 = 64000 - v51;
        else
          v54 = 0LL;
        if ( v51 )
        {
          v55 = 64000 - v54;
          v56 = (char *)&a3[v54];
          if ( v54 != 64000 )
          {
            v57 = 2147483646LL;
            v58 = (char *)((char *)L"\r\n" - v56);
            do
            {
              if ( !v57 )
                break;
              v59 = *(_WORD *)&v58[(_QWORD)v56];
              if ( !v59 )
                break;
              *(_WORD *)v56 = v59;
              v56 += 2;
              --v57;
              --v55;
            }
            while ( v55 );
          }
          v60 = v56 - 2;
          if ( v55 )
            v60 = v56;
          *(_WORD *)v60 = 0;
          v53 = v55 == 0 ? 0x8007007A : 0;
        }
        v6 = 0;
        if ( v53 != -2147024774 )
          v6 = v53;
        if ( v6 >= 0 )
          goto LABEL_4;
        v61 = (unsigned int)v6;
        v62 = 50LL;
      }
    }
LABEL_108:
    sub_1800D1940(retaddr, v62, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v61);
    goto LABEL_5;
  }
LABEL_4:
  v6 = 0;
LABEL_5:
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 114LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v6);
    return (unsigned int)v6;
  }
  v7 = 0LL;
  if ( !v4[3] )
    return 0LL;
  while ( 1 )
  {
    v8 = 0LL;
    v82 = 0LL;
    v80 = 0LL;
    v76 = &v80;
    v78 = 1;
    v9 = *(_DWORD *)(v4[5] + 4 * v7);
    v10 = v4[4];
    v11 = 0LL;
    v77 = 0LL;
    pv = 0LL;
    if ( (v9 & 2) != 0 )
    {
      v13 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(v10 + 8 * v7));
      v13 = L"no_ext";
      if ( *ExtensionW )
        v13 = ExtensionW;
    }
    v75 = v7 + 1;
    v14 = sub_1800AF33C(&pv, L"\"%zu_%ls\"", v7 + 1, v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      sub_1800D1940(retaddr, 356LL, "Shell\\shell32\\DesktopIconLayoutTelemetry.h", (unsigned int)v14);
      sub_1800AEBD0(&pv);
    }
    else
    {
      v11 = pv;
      v15 = 0;
    }
    v16 = v15 >= 0;
    v17 = v80;
    if ( v80 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v17);
      SetLastError(LastError);
    }
    v80 = v11;
    if ( v16 )
    {
      v18 = (char **)sub_180121BCC(&v71, 0LL, 260LL);
      if ( &v82 != v18 )
      {
        v8 = *v18;
        v82 = *v18;
        *v18 = 0LL;
      }
      if ( v71 )
        CoTaskMemFree(v71);
      if ( !v8 )
      {
        v19 = -2147024882;
        v67 = 124LL;
        goto LABEL_136;
      }
      v19 = sub_180093F10(v8, 260LL, (const char *)L"      %03d: \"%ls\"", (unsigned int)v7, v80);
      if ( v19 == -2147024774 )
        v19 = 0;
      if ( v19 < 0 )
      {
        v67 = 127LL;
LABEL_136:
        sub_1800D1940(retaddr, v67, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v19);
        goto LABEL_122;
      }
    }
    pv = 0LL;
    v4 = v72;
    v20 = *(_DWORD *)(v72[5] + 4 * v7);
    v21 = v72[4];
    if ( (v20 & 1) == 0 )
    {
      sub_180098770(&v70, *(char **)(v21 + 8 * v7), 0xFFFFFFFFFFFFFFFFuLL);
      sub_1800AF488(&pv, v70);
      v70 = 0LL;
      v23 = pv;
      if ( !pv )
      {
        v19 = -2147024882;
        sub_1800D1940(retaddr, 107LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", 2147942414LL);
LABEL_119:
        v64 = 131LL;
        goto LABEL_120;
      }
      goto LABEL_26;
    }
    LODWORD(v69) = (v20 & 4) != 0 ? 124 : 32;
    LODWORD(v68) = (v20 & 2) != 0 ? 92 : 32;
    v22 = sub_1800AF33C(&pv, L"%ls%c%c%c", *(_QWORD *)(v21 + 8 * v7), 62LL, v68, v69);
    v19 = v22;
    if ( v22 >= 0 )
    {
      v23 = pv;
LABEL_26:
      v19 = 0;
      goto LABEL_27;
    }
    sub_1800D1940(retaddr, 102LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v22);
    v23 = pv;
LABEL_27:
    if ( v19 < 0 )
      goto LABEL_119;
    v24 = v73;
    if ( v73 )
      break;
LABEL_29:
    v25 = v74;
    if ( !v74 || !v8 )
      goto LABEL_30;
    v19 = sub_1800AF960(v74, 64000LL, v8);
    if ( v19 == -2147024774 )
      v19 = 0;
    if ( v19 < 0 )
    {
      v65 = (unsigned int)v19;
      v66 = 88LL;
    }
    else
    {
      v27 = 64000LL;
      v28 = v25;
      do
      {
        if ( !*v28 )
          break;
        ++v28;
        --v27;
      }
      while ( v27 );
      v29 = v27 == 0 ? 0x80070057 : 0;
      if ( v27 )
        v30 = 64000 - v27;
      else
        v30 = 0LL;
      if ( v27 )
      {
        v31 = 64000 - v30;
        v32 = (char *)&v25[v30];
        if ( v30 != 64000 )
        {
          v33 = 2147483646LL;
          v34 = (char *)((char *)L"\r\n" - v32);
          do
          {
            if ( !v33 )
              break;
            v35 = *(_WORD *)&v34[(_QWORD)v32];
            if ( !v35 )
              break;
            *(_WORD *)v32 = v35;
            v32 += 2;
            --v33;
            --v31;
          }
          while ( v31 );
        }
        v36 = v32 - 2;
        if ( v31 )
          v36 = v32;
        *(_WORD *)v36 = 0;
        v29 = v31 == 0 ? 0x8007007A : 0;
      }
      v19 = 0;
      if ( v29 != -2147024774 )
        v19 = v29;
      if ( v19 >= 0 )
      {
LABEL_30:
        v19 = 0;
        goto LABEL_31;
      }
      v65 = (unsigned int)v19;
      v66 = 89LL;
    }
LABEL_130:
    sub_1800D1940(retaddr, v66, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v65);
LABEL_31:
    if ( v19 < 0 )
      goto LABEL_138;
    if ( v23 )
      CoTaskMemFree(v23);
    if ( v80 )
      CoTaskMemFree(v80);
    if ( v8 )
      CoTaskMemFree(v8);
    v7 = v75;
    if ( v75 >= v4[3] )
      return 0LL;
  }
  if ( !v23 )
  {
    v39 = sub_1800AF5B4(0LL, 0LL, v73, 0LL);
    v19 = v39;
    if ( v39 >= 0 )
      goto LABEL_29;
    v66 = 71LL;
    goto LABEL_129;
  }
  v37 = -1LL;
  do
    ++v37;
  while ( *((_WORD *)v23 + v37) );
  v38 = v37 + 1;
  v39 = sub_1800AF5B4(v38, 0LL, v73, 0LL);
  v19 = v39;
  if ( v39 < 0 )
  {
    v66 = 76LL;
    goto LABEL_129;
  }
  v40 = 2LL * (unsigned int)v38;
  if ( v40 <= 0xFFFFFFFF )
  {
    v39 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, char *))(*(_QWORD *)v24 + 32LL))(
            v24,
            v23,
            (unsigned int)v40,
            v81);
    v19 = v39;
    if ( v39 >= 0 )
      goto LABEL_29;
    v66 = 82LL;
LABEL_129:
    v65 = (unsigned int)v39;
    goto LABEL_130;
  }
  v19 = -2147024362;
  sub_1800D1940(retaddr, 79LL, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", 2147942934LL);
LABEL_138:
  v64 = 133LL;
LABEL_120:
  sub_1800D1940(retaddr, v64, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v19);
  if ( v23 )
    CoTaskMemFree(v23);
LABEL_122:
  if ( v80 )
    CoTaskMemFree(v80);
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v19;
}
