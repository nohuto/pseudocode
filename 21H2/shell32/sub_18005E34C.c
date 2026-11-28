/*
 * XREFs of sub_18005E34C @ 0x18005E34C
 * Callers:
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005E34C(_QWORD *a1, __int64 a2, _WORD *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, __int64, _WORD *); // rcx
  __int64 v10; // rdx
  __int64 v12; // rdx
  _WORD *v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rax
  _WORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE *v19; // r9
  __int16 v20; // ax
  _WORD *v21; // rax
  __int64 v22; // rdx
  _WORD *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  char *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  signed __int64 v29; // r9
  __int16 v30; // ax
  char *v31; // rax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  _WORD *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  _WORD *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  _BYTE *v46; // r9
  __int16 v47; // ax
  _WORD *v48; // rax
  __int64 v49; // rdx
  _WORD *v50; // rax
  unsigned int v51; // ecx
  __int64 v52; // rax
  char *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  signed __int64 v56; // r9
  __int16 v57; // ax
  char *v58; // rax
  int v59; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v60; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v61[512]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  v60 = a1[6];
  if ( a2
    && (v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, int *))(*(_QWORD *)a2 + 32LL))(a2, &v60, 8LL, &v59),
        v7 = v6,
        v6 < 0) )
  {
    v32 = (unsigned int)v6;
    v33 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_4:
      v7 = 0;
      goto LABEL_5;
    }
    v7 = sub_180093F10(v61, 256LL, L"    Workspace Count: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v32 = (unsigned int)v7;
      v33 = 47LL;
    }
    else
    {
      v12 = 64000LL;
      v13 = a3;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = v12 == 0 ? 0x80070057 : 0;
      if ( v12 )
        v15 = 64000 - v12;
      else
        v15 = 0LL;
      if ( v12 )
      {
        v16 = &a3[v15];
        v17 = 64000 - v15;
        if ( v15 != 64000 )
        {
          v18 = 2147483646LL;
          v19 = (_BYTE *)(v61 - (_BYTE *)v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(_WORD *)((char *)v16 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v16 = v20;
            --v18;
            ++v16;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 1;
        if ( v17 )
          v21 = v16;
        v14 = v17 == 0 ? 0x8007007A : 0;
        *v21 = 0;
      }
      v7 = 0;
      if ( v14 != -2147024774 )
        v7 = v14;
      if ( v7 < 0 )
      {
        v32 = (unsigned int)v7;
        v33 = 49LL;
      }
      else
      {
        v22 = 64000LL;
        v23 = a3;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v24 = v22 == 0 ? 0x80070057 : 0;
        if ( v22 )
          v25 = 64000 - v22;
        else
          v25 = 0LL;
        if ( v22 )
        {
          v26 = (char *)&a3[v25];
          v27 = 64000 - v25;
          if ( v25 != 64000 )
          {
            v28 = 2147483646LL;
            v29 = (char *)L"\r\n" - v26;
            do
            {
              if ( !v28 )
                break;
              v30 = *(_WORD *)&v26[v29];
              if ( !v30 )
                break;
              *(_WORD *)v26 = v30;
              --v28;
              v26 += 2;
              --v27;
            }
            while ( v27 );
          }
          v31 = v26 - 2;
          if ( v27 )
            v31 = v26;
          v24 = v27 == 0 ? 0x8007007A : 0;
          *(_WORD *)v31 = 0;
        }
        v7 = 0;
        if ( v24 != -2147024774 )
          v7 = v24;
        if ( v7 >= 0 )
          goto LABEL_4;
        v32 = (unsigned int)v7;
        v33 = 50LL;
      }
    }
  }
  sub_1800D1940(retaddr, v33, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v32);
LABEL_5:
  if ( v7 < 0 )
  {
    v34 = 1005LL;
    goto LABEL_58;
  }
  v8 = 0LL;
  if ( !a1[6] )
  {
LABEL_10:
    if ( !(unsigned __int8)sub_1800B052C(a1) )
      return 0LL;
    v35 = 0LL;
    if ( !v10 )
      return 0LL;
    while ( 1 )
    {
      v59 = *(_DWORD *)(a1[9] + 4 * v35);
      if ( a2 )
      {
        v36 = (*(__int64 (__fastcall **)(__int64, int *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
                a2,
                &v59,
                4LL,
                &v60);
        v7 = v36;
        if ( v36 < 0 )
          break;
      }
      if ( a3 )
      {
        v7 = sub_180093F10(v61, 256LL, L"    Source Link Index: %d");
        if ( v7 == -2147024774 )
          v7 = 0;
        if ( v7 < 0 )
        {
          v37 = (unsigned int)v7;
          v38 = 47LL;
          goto LABEL_66;
        }
        v39 = 64000LL;
        v40 = a3;
        do
        {
          if ( !*v40 )
            break;
          ++v40;
          --v39;
        }
        while ( v39 );
        v41 = v39 == 0 ? 0x80070057 : 0;
        if ( v39 )
          v42 = 64000 - v39;
        else
          v42 = 0LL;
        if ( v39 )
        {
          v43 = &a3[v42];
          v44 = 64000 - v42;
          if ( v42 != 64000 )
          {
            v45 = 2147483646LL;
            v46 = (_BYTE *)(v61 - (_BYTE *)v43);
            do
            {
              if ( !v45 )
                break;
              v47 = *(_WORD *)((char *)v43 + (_QWORD)v46);
              if ( !v47 )
                break;
              *v43 = v47;
              --v45;
              ++v43;
              --v44;
            }
            while ( v44 );
          }
          v48 = v43 - 1;
          if ( v44 )
            v48 = v43;
          v41 = v44 == 0 ? 0x8007007A : 0;
          *v48 = 0;
        }
        v7 = 0;
        if ( v41 != -2147024774 )
          v7 = v41;
        if ( v7 < 0 )
        {
          v37 = (unsigned int)v7;
          v38 = 49LL;
          goto LABEL_66;
        }
        v49 = 64000LL;
        v50 = a3;
        do
        {
          if ( !*v50 )
            break;
          ++v50;
          --v49;
        }
        while ( v49 );
        v51 = v49 == 0 ? 0x80070057 : 0;
        if ( v49 )
          v52 = 64000 - v49;
        else
          v52 = 0LL;
        if ( v49 )
        {
          v53 = (char *)&a3[v52];
          v54 = 64000 - v52;
          if ( v52 != 64000 )
          {
            v55 = 2147483646LL;
            v56 = (char *)L"\r\n" - v53;
            do
            {
              if ( !v55 )
                break;
              v57 = *(_WORD *)&v53[v56];
              if ( !v57 )
                break;
              *(_WORD *)v53 = v57;
              --v55;
              v53 += 2;
              --v54;
            }
            while ( v54 );
          }
          v58 = v53 - 2;
          if ( v54 )
            v58 = v53;
          v51 = v54 == 0 ? 0x8007007A : 0;
          *(_WORD *)v58 = 0;
        }
        v7 = 0;
        if ( v51 != -2147024774 )
          v7 = v51;
        if ( v7 < 0 )
        {
          v37 = (unsigned int)v7;
          v38 = 50LL;
          goto LABEL_66;
        }
      }
      v7 = 0;
LABEL_110:
      if ( v7 < 0 )
      {
        v34 = 1019LL;
        goto LABEL_58;
      }
      if ( (unsigned __int64)++v35 >= a1[6] )
        return 0LL;
    }
    v37 = (unsigned int)v36;
    v38 = 17LL;
LABEL_66:
    sub_1800D1940(retaddr, v38, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v37);
    goto LABEL_110;
  }
  while ( 1 )
  {
    v7 = sub_180050A3C(a1 + 5, v8, &v60);
    if ( v7 < 0 )
      break;
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64, _WORD *))v60;
    *(_QWORD *)(v60 + 16) = a1[2];
    v7 = (**v9)(v9, a2, a3);
    if ( v7 < 0 )
    {
      v34 = 1013LL;
      goto LABEL_58;
    }
    if ( ++v8 >= a1[6] )
      goto LABEL_10;
  }
  v34 = 1009LL;
LABEL_58:
  sub_1800D1940(retaddr, v34, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
