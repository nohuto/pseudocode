/*
 * XREFs of sub_1800AE820 @ 0x1800AE820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AED68 @ 0x1800AED68 (sub_1800AED68.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AE820(__int64 a1, __int64 a2, _WORD *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  _WORD *v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  __int16 v16; // ax
  char *v17; // rax
  __int64 v18; // rdx
  _WORD *v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char *v25; // r9
  __int16 v26; // ax
  char *v27; // rax
  __int64 v29; // rdx
  _WORD *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rax
  char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  signed __int64 v36; // rax
  __int16 v37; // r9
  char *v38; // rax
  __int64 v39; // rdx
  _WORD *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  char *v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rdx
  char *v46; // rax
  __int16 v47; // r8
  char *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // [rsp+30h] [rbp-258h] BYREF
  char v53[8]; // [rsp+38h] [rbp-250h] BYREF
  char v54[512]; // [rsp+40h] [rbp-248h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  if ( a3 )
  {
    v29 = 64000LL;
    v30 = a3;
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
        v36 = (char *)L"  Icon Lookup Table Serialize Begin\r\n" - v33;
        do
        {
          if ( !v35 )
            break;
          v37 = *(_WORD *)&v33[v36];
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
    v7 = 0;
    if ( v31 != -2147024774 )
      v7 = v31;
    if ( v7 < 0 )
    {
      v49 = 10LL;
      goto LABEL_86;
    }
  }
  v52 = 65537;
  if ( a2
    && (v6 = (*(__int64 (__fastcall **)(__int64, int *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v52, 4LL, v53),
        v7 = v6,
        v6 < 0) )
  {
    v50 = (unsigned int)v6;
    v51 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_42:
      v7 = 0;
      goto LABEL_43;
    }
    v7 = sub_180093F10(v54, 256LL, (const char *)L"    Version: %08X");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v50 = (unsigned int)v7;
      v51 = 47LL;
    }
    else
    {
      v8 = 64000LL;
      v9 = a3;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
        v11 = 64000 - v8;
      else
        v11 = 0LL;
      if ( v8 )
      {
        v12 = (char *)&a3[v11];
        v13 = 64000 - v11;
        if ( v11 != 64000 )
        {
          v14 = 2147483646LL;
          v15 = (char *)(v54 - v12);
          do
          {
            if ( !v14 )
              break;
            v16 = *(_WORD *)&v15[(_QWORD)v12];
            if ( !v16 )
              break;
            *(_WORD *)v12 = v16;
            --v14;
            v12 += 2;
            --v13;
          }
          while ( v13 );
        }
        v17 = v12 - 2;
        if ( v13 )
          v17 = v12;
        v10 = v13 == 0 ? 0x8007007A : 0;
        *(_WORD *)v17 = 0;
      }
      v7 = 0;
      if ( v10 != -2147024774 )
        v7 = v10;
      if ( v7 < 0 )
      {
        v50 = (unsigned int)v7;
        v51 = 49LL;
      }
      else
      {
        v18 = 64000LL;
        v19 = a3;
        do
        {
          if ( !*v19 )
            break;
          ++v19;
          --v18;
        }
        while ( v18 );
        v20 = v18 == 0 ? 0x80070057 : 0;
        if ( v18 )
          v21 = 64000 - v18;
        else
          v21 = 0LL;
        if ( v18 )
        {
          v22 = (char *)&a3[v21];
          v23 = 64000 - v21;
          if ( v21 != 64000 )
          {
            v24 = 2147483646LL;
            v25 = (char *)((char *)L"\r\n" - v22);
            do
            {
              if ( !v24 )
                break;
              v26 = *(_WORD *)&v25[(_QWORD)v22];
              if ( !v26 )
                break;
              *(_WORD *)v22 = v26;
              --v24;
              v22 += 2;
              --v23;
            }
            while ( v23 );
          }
          v27 = v22 - 2;
          if ( v23 )
            v27 = v22;
          v20 = v23 == 0 ? 0x8007007A : 0;
          *(_WORD *)v27 = 0;
        }
        v7 = 0;
        if ( v20 != -2147024774 )
          v7 = v20;
        if ( v7 >= 0 )
          goto LABEL_42;
        v50 = (unsigned int)v7;
        v51 = 50LL;
      }
    }
  }
  sub_1800D1940(retaddr, v51, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v50);
LABEL_43:
  if ( v7 < 0 )
    sub_1800D1940(retaddr, 52LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v7);
  else
    v7 = 0;
  if ( v7 < 0 )
  {
    v49 = 12LL;
  }
  else
  {
    v7 = sub_1800AED68(a1, a2, a3);
    if ( v7 < 0 )
    {
      v49 = 13LL;
    }
    else
    {
      if ( !a3 )
        return 0LL;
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
        v43 = (char *)&a3[v42];
        v44 = 64000 - v42;
        if ( 64000 != v42 )
        {
          v45 = 2147483646LL;
          v46 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - v43);
          do
          {
            if ( !v45 )
              break;
            v47 = *(_WORD *)&v46[(_QWORD)v43];
            if ( !v47 )
              break;
            *(_WORD *)v43 = v47;
            --v45;
            v43 += 2;
            --v44;
          }
          while ( v44 );
        }
        v48 = v43 - 2;
        if ( v44 )
          v48 = v43;
        v41 = v44 == 0 ? 0x8007007A : 0;
        *(_WORD *)v48 = 0;
      }
      v7 = 0;
      if ( v41 != -2147024774 )
        v7 = v41;
      if ( v7 >= 0 )
        return 0LL;
      v49 = 17LL;
    }
  }
LABEL_86:
  sub_1800D1940(retaddr, v49, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
