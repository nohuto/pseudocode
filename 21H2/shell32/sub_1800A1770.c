/*
 * XREFs of sub_1800A1770 @ 0x1800A1770
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     sub_180049B44 @ 0x180049B44 (sub_180049B44.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_1800A1E14 @ 0x1800A1E14 (sub_1800A1E14.c)
 *     sub_1800A1F80 @ 0x1800A1F80 (sub_1800A1F80.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_1800A1770(__int64 a1, __int64 a2, __int64 a3, const SYSTEMTIME *a4, _QWORD *a5)
{
  unsigned __int64 v9; // r14
  int v10; // eax
  int v11; // r15d
  LPWSTR v12; // r13
  unsigned __int64 v13; // rdx
  LPWSTR v14; // rcx
  __int64 v15; // rsi
  WCHAR v16; // ax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rdx
  WCHAR *v20; // rcx
  __int64 v21; // rbx
  WCHAR v22; // ax
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rdx
  WCHAR *v27; // rcx
  __int64 v28; // rdi
  WCHAR v29; // ax
  int v30; // eax
  unsigned __int64 v31; // rbx
  unsigned int v32; // r12d
  int v33; // eax
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // rcx
  WCHAR *v36; // r8
  char *v37; // r9
  WCHAR v38; // ax
  WCHAR *v39; // rdi
  unsigned __int64 v40; // r10
  __int64 v41; // r8
  __int64 v42; // rax
  char *v43; // r9
  __int16 v44; // dx
  __int64 v45; // rbx
  unsigned int v46; // ebx
  __int64 v47; // rcx
  int v48; // ebx
  _QWORD *v49; // rdi
  unsigned __int64 v50; // rbx
  LPVOID v51; // rax
  __int64 v53; // rdx
  __int64 v54; // r9
  LPWSTR lpsz; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v56; // [rsp+48h] [rbp-B8h]
  __int64 v57; // [rsp+50h] [rbp-B0h]
  _FILETIME FileTime; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall **v59)(int, int, int, int, __int64); // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v60; // [rsp+68h] [rbp-98h]
  _QWORD v61[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+88h] [rbp-78h]
  int v64; // [rsp+8Ch] [rbp-74h]
  int v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+94h] [rbp-6Ch]
  _BYTE v67[88]; // [rsp+98h] [rbp-68h] BYREF
  _WORD v68[32]; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v60 = a5;
  lpsz = 0LL;
  v56 = 0LL;
  *a5 = 0LL;
  v57 = 0LL;
  if ( a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a2 + 2 * v9) );
    v10 = sub_1800A1D20(&lpsz, v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      v53 = 161LL;
      goto LABEL_141;
    }
    v12 = lpsz;
    v13 = v9 + 1;
    if ( v9 > 0x7FFFFFFE )
    {
      if ( v9 != -1LL )
        *lpsz = 0;
    }
    else
    {
      v14 = lpsz;
      v15 = a2 - (_QWORD)lpsz;
      while ( v13 != 1 )
      {
        v16 = *(LPWSTR)((char *)v14 + v15);
        if ( !v16 )
          break;
        *v14++ = v16;
        if ( !--v13 )
          goto LABEL_85;
      }
      if ( v13 )
        goto LABEL_12;
LABEL_85:
      --v14;
LABEL_12:
      *v14 = 0;
    }
    v56 = v9;
  }
  else
  {
    sub_180055200((__int64)&lpsz);
    v9 = v56;
    v12 = lpsz;
  }
  if ( a1 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)(a1 + 2 * v17) );
  }
  else
  {
    v17 = 0LL;
  }
  if ( a1 )
  {
    if ( v9 == -1LL )
    {
      if ( v12 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v12[v9] );
        v56 = v9;
      }
      else
      {
        v9 = 0LL;
        v56 = 0LL;
      }
    }
    v10 = sub_1800A1D20(&lpsz, v9 + v17);
    v11 = v10;
    if ( v10 < 0 )
    {
      v53 = 162LL;
      goto LABEL_141;
    }
    v18 = v56;
    v19 = v17 + 1;
    v12 = lpsz;
    v20 = &lpsz[v56];
    if ( v17 > 0x7FFFFFFE )
    {
      if ( v17 == -1LL )
        goto LABEL_28;
    }
    else
    {
      v21 = a1 - (_QWORD)v20;
      while ( v19 != 1 )
      {
        v22 = *(WCHAR *)((char *)v20 + v21);
        if ( !v22 )
          break;
        *v20++ = v22;
        if ( !--v19 )
          goto LABEL_96;
      }
      if ( v19 )
        goto LABEL_27;
LABEL_96:
      --v20;
    }
LABEL_27:
    *v20 = 0;
LABEL_28:
    v9 = v17 + v18;
    v56 = v9;
  }
  v23 = -1LL;
  if ( a3 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( *(_WORD *)(a3 + 2 * v24) );
  }
  else
  {
    v24 = 0LL;
  }
  if ( a3 )
  {
    if ( v9 == -1LL )
    {
      if ( v12 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v12[v9] );
      }
      else
      {
        v9 = 0LL;
      }
      v56 = v9;
    }
    v10 = sub_1800A1D20(&lpsz, v9 + v24);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v25 = v56;
      v26 = v24 + 1;
      v12 = lpsz;
      v27 = &lpsz[v56];
      if ( v24 > 0x7FFFFFFE )
      {
        if ( v24 == -1LL )
          goto LABEL_43;
      }
      else
      {
        v28 = a3 - (_QWORD)v27;
        while ( v26 != 1 )
        {
          v29 = *(WCHAR *)((char *)v27 + v28);
          if ( !v29 )
            break;
          *v27++ = v29;
          if ( !--v26 )
            goto LABEL_107;
        }
        if ( v26 )
          goto LABEL_42;
LABEL_107:
        --v27;
      }
LABEL_42:
      *v27 = 0;
LABEL_43:
      v9 = v24 + v25;
      v56 = v9;
      goto LABEL_44;
    }
    v53 = 163LL;
LABEL_141:
    v54 = (unsigned int)v10;
    goto LABEL_142;
  }
LABEL_44:
  if ( !SystemTimeToFileTime(a4, &FileTime) )
  {
    v11 = sub_1801DF678(retaddr, 140LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp");
    v32 = 0;
    goto LABEL_60;
  }
  v30 = sub_180093F10((char *)v68, 17LL, (const char *)L"%08x%08x", FileTime.dwHighDateTime, FileTime.dwLowDateTime);
  v11 = v30;
  if ( v30 < 0 )
  {
    sub_1800D1940(retaddr, 143LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", (unsigned int)v30);
    v32 = 0;
    goto LABEL_60;
  }
  v31 = -1LL;
  do
    ++v31;
  while ( v68[v31] );
  if ( v9 == -1LL )
  {
    if ( !v12 )
    {
      v32 = 0;
      v9 = 0LL;
      v56 = 0LL;
      goto LABEL_50;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( v12[v9] );
    v56 = v9;
  }
  v32 = 0;
LABEL_50:
  v33 = sub_1800A1D20(&lpsz, v9 + v31);
  v12 = lpsz;
  v11 = v33;
  if ( v33 >= 0 )
  {
    v34 = v56;
    v35 = v31 + 1;
    v36 = &lpsz[v56];
    if ( v31 > 0x7FFFFFFE )
    {
      if ( v31 == -1LL )
        goto LABEL_59;
    }
    else
    {
      v37 = (char *)((char *)v68 - (char *)v36);
      while ( v35 != 1 )
      {
        v38 = *(WCHAR *)((char *)v36 + (_QWORD)v37);
        if ( !v38 )
          break;
        *v36++ = v38;
        if ( !--v35 )
          goto LABEL_118;
      }
      if ( v35 )
        goto LABEL_58;
LABEL_118:
      --v36;
    }
LABEL_58:
    *v36 = 0;
LABEL_59:
    v9 = v31 + v34;
    v56 = v9;
    goto LABEL_60;
  }
  sub_1800D1940(retaddr, 144LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", (unsigned int)v33);
  v9 = v56;
LABEL_60:
  if ( v11 < 0 )
  {
    v54 = (unsigned int)v11;
    v53 = 164LL;
LABEL_142:
    sub_1800D1940(retaddr, v53, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v54);
    v32 = v11;
    goto LABEL_79;
  }
  if ( v9 == -1LL )
  {
    if ( v12 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v12[v9] );
      v56 = v9;
    }
    else
    {
      v9 = 0LL;
      v56 = 0LL;
    }
  }
  v10 = sub_1800A1D20(&lpsz, v9 + 82);
  v11 = v10;
  if ( v10 < 0 )
  {
    v53 = 165LL;
    goto LABEL_141;
  }
  v39 = lpsz;
  v40 = v56;
  v41 = 83LL;
  v42 = (__int64)&lpsz[v56];
  v43 = (char *)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}" - v42;
  while ( v41 != 1 )
  {
    v44 = *(_WORD *)&v43[v42];
    if ( !v44 )
      break;
    *(_WORD *)v42 = v44;
    --v41;
    v42 += 2LL;
  }
  if ( !v41 )
    v42 -= 2LL;
  *(_WORD *)v42 = 0;
  LODWORD(v42) = v40 + 82;
  v56 = v40 + 82;
  v45 = v40 + 82;
  if ( v40 == -83LL )
  {
    if ( v39 )
    {
      v42 = -1LL;
      do
        ++v42;
      while ( v39[v42] );
      v45 = v42;
    }
    else
    {
      v42 = 0LL;
      v45 = 0LL;
    }
    v56 = v42;
  }
  CharLowerBuffW(v39, v42);
  v59 = &off_1805D53B0;
  if ( v45 == -1 )
  {
    if ( v39 )
    {
      v45 = -1LL;
      do
        ++v45;
      while ( v39[v45] );
    }
    else
    {
      LODWORD(v45) = 0;
    }
  }
  v46 = 2 * v45 + 2;
  memset(v67, 0, 0x50uLL);
  v62 = 0LL;
  v63 = 1732584193;
  v64 = -271733879;
  v65 = -1732584194;
  v66 = 271733878;
  sub_1800A1F80(&v62, v39, v46);
  sub_1800A1E14(&v62);
  v61[0] = 0LL;
  v48 = (*v59)((int)&v59, (int)v39, v46, (int)&v67[64], (__int64)v61);
  if ( v48 < 0 || (v48 = sub_180049B44(v47, (__int64)v61, 8u, (__int64)v68, 0x20u, (unsigned int *)&FileTime), v48 < 0) )
  {
    sub_1800D1940(retaddr, 152LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", (unsigned int)v48);
    v32 = v48;
    goto LABEL_139;
  }
  do
    ++v23;
  while ( v68[v23] );
  v49 = v60;
  v50 = v23 + 1;
  *v60 = 0LL;
  if ( v23 + 1 < v23 )
  {
    v32 = -2147024362;
    goto LABEL_137;
  }
  if ( is_mul_ok(v50, 2uLL) )
  {
    v51 = CoTaskMemAlloc(2 * v50);
    *v49 = v51;
    if ( !v51 )
    {
      v32 = -2147024882;
      goto LABEL_137;
    }
    sub_1800A2EF0((_DWORD)v51, v23 + 1, (unsigned int)v68, v23, 0LL, 0LL, 768);
  }
  else
  {
    v32 = -2147024362;
  }
  if ( (v32 & 0x80000000) != 0 )
  {
LABEL_137:
    sub_1800D1940(retaddr, 153LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v32);
LABEL_139:
    sub_1800D1940(retaddr, 168LL, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v32);
  }
LABEL_79:
  sub_1800A2B50(&lpsz);
  return v32;
}
