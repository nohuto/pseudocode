/*
 * XREFs of sub_180065B38 @ 0x180065B38
 * Callers:
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180065B38(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  _WORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  _WORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE *v14; // rax
  __int16 v15; // r9
  _WORD *v16; // rax
  __int64 v17; // rdx
  _WORD *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  char *v24; // rax
  __int16 v25; // r8
  char *v26; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  _WORD *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rax
  char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  char *v36; // rax
  __int16 v37; // r9
  char *v38; // rax
  unsigned int v39; // ecx
  __int64 v40; // rax
  char *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  char *v44; // r9
  __int16 v45; // ax
  char *v46; // rax
  __int64 v47; // r9
  __int64 v48; // rdx
  char v49[8]; // [rsp+30h] [rbp-258h] BYREF
  int v50; // [rsp+38h] [rbp-250h] BYREF
  char v51[16]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v52[512]; // [rsp+50h] [rbp-238h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    v6 = sub_1800B1B8C(a1, v49);
    if ( v6 < 0 )
    {
      v28 = 956LL;
      goto LABEL_48;
    }
    if ( a3 )
    {
      v29 = 64000LL;
      v30 = a3;
      if ( v49[0] )
      {
        do
        {
          if ( !*v30 )
            break;
          ++v30;
          --v29;
        }
        while ( v29 );
        v31 = v29 == 0 ? 0x80070057 : 0;
        if ( v29 )
          v32 = 64000 - v29;
        else
          v32 = 0LL;
        if ( v29 )
        {
          v33 = (char *)&a3[v32];
          v34 = 64000 - v32;
          if ( v32 != 64000 )
          {
            v35 = 2147483646LL;
            v36 = (char *)((char *)L"    Should Serialize: Yes\r\n" - v33);
            do
            {
              if ( !v35 )
                break;
              v37 = *(_WORD *)&v36[(_QWORD)v33];
              if ( !v37 )
                break;
              *(_WORD *)v33 = v37;
              --v35;
              v33 += 2;
              --v34;
            }
            while ( v34 );
          }
          v38 = v33 - 2;
          if ( v34 )
            v38 = v33;
          v31 = v34 == 0 ? 0x8007007A : 0;
          *(_WORD *)v38 = 0;
        }
        v6 = 0;
        if ( v31 != -2147024774 )
          v6 = v31;
        if ( v6 < 0 )
        {
          v28 = 962LL;
          goto LABEL_48;
        }
        v50 = 65538;
        goto LABEL_4;
      }
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 );
      v39 = v29 == 0 ? 0x80070057 : 0;
      if ( v29 )
        v40 = 64000 - v29;
      else
        v40 = 0LL;
      if ( v29 )
      {
        v41 = (char *)&a3[v40];
        v42 = 64000 - v40;
        if ( v40 != 64000 )
        {
          v43 = 2147483646LL;
          v44 = (char *)((char *)L"    Should Serialize: No\r\n" - v41);
          do
          {
            if ( !v43 )
              break;
            v45 = *(_WORD *)&v44[(_QWORD)v41];
            if ( !v45 )
              break;
            *(_WORD *)v41 = v45;
            --v43;
            v41 += 2;
            --v42;
          }
          while ( v42 );
        }
        v46 = v41 - 2;
        if ( v42 )
          v46 = v41;
        v39 = v42 == 0 ? 0x8007007A : 0;
        *(_WORD *)v46 = 0;
      }
      v6 = 0;
      if ( v39 != -2147024774 )
        v6 = v39;
      if ( v6 < 0 )
      {
        v28 = 967LL;
        goto LABEL_48;
      }
    }
  }
  v50 = 65538;
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v50, 4LL, v51);
    v6 = v5;
    if ( v5 < 0 )
    {
      v47 = (unsigned int)v5;
      v48 = 17LL;
      goto LABEL_90;
    }
  }
LABEL_4:
  if ( a3 )
  {
    v6 = sub_180093F10(v52, 256LL, L"    Version: %08X");
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v47 = (unsigned int)v6;
      v48 = 47LL;
    }
    else
    {
      v7 = 64000LL;
      v8 = a3;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v9 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v10 = 64000 - v7;
      else
        v10 = 0LL;
      if ( v7 )
      {
        v11 = &a3[v10];
        v12 = 64000 - v10;
        if ( v10 != 64000 )
        {
          v13 = 2147483646LL;
          v14 = (_BYTE *)(v52 - (_BYTE *)v11);
          do
          {
            if ( !v13 )
              break;
            v15 = *(_WORD *)&v14[(_QWORD)v11];
            if ( !v15 )
              break;
            *v11 = v15;
            --v13;
            ++v11;
            --v12;
          }
          while ( v12 );
        }
        v16 = v11 - 1;
        if ( v12 )
          v16 = v11;
        v9 = v12 == 0 ? 0x8007007A : 0;
        *v16 = 0;
      }
      v6 = 0;
      if ( v9 != -2147024774 )
        v6 = v9;
      if ( v6 < 0 )
      {
        v47 = (unsigned int)v6;
        v48 = 49LL;
      }
      else
      {
        v17 = 64000LL;
        v18 = a3;
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v17;
        }
        while ( v17 );
        v19 = v17 == 0 ? 0x80070057 : 0;
        if ( v17 )
          v20 = 64000 - v17;
        else
          v20 = 0LL;
        if ( v17 )
        {
          v21 = (char *)&a3[v20];
          v22 = 64000 - v20;
          if ( 64000 != v20 )
          {
            v23 = 2147483646LL;
            v24 = (char *)((char *)L"\r\n" - v21);
            do
            {
              if ( !v23 )
                break;
              v25 = *(_WORD *)&v24[(_QWORD)v21];
              if ( !v25 )
                break;
              *(_WORD *)v21 = v25;
              --v23;
              v21 += 2;
              --v22;
            }
            while ( v22 );
          }
          v26 = v21 - 2;
          if ( v22 )
            v26 = v21;
          v19 = v22 == 0 ? 0x8007007A : 0;
          *(_WORD *)v26 = 0;
        }
        v6 = 0;
        if ( v19 != -2147024774 )
          v6 = v19;
        if ( v6 >= 0 )
          goto LABEL_42;
        v47 = (unsigned int)v6;
        v48 = 50LL;
      }
    }
LABEL_90:
    sub_1800D1940(retaddr, v48, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v47);
    goto LABEL_43;
  }
LABEL_42:
  v6 = 0;
LABEL_43:
  if ( v6 >= 0 )
    return 0LL;
  v28 = 971LL;
LABEL_48:
  sub_1800D1940(retaddr, v28, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
