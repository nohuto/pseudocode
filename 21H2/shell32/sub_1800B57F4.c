/*
 * XREFs of sub_1800B57F4 @ 0x1800B57F4
 * Callers:
 *     sub_1800B2690 @ 0x1800B2690 (sub_1800B2690.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B57F4(_QWORD *a1, __int64 a2, _WORD *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // rbx
  int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, __int64, _WORD *); // rcx
  _WORD *v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ecx
  __int64 v15; // rax
  char *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  char *v19; // r10
  __int16 v20; // ax
  char *v21; // rax
  __int64 v22; // r8
  _WORD *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  signed __int64 v29; // rax
  __int16 v30; // r9
  char *v31; // rax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // [rsp+30h] [rbp-258h] BYREF
  char v36[8]; // [rsp+38h] [rbp-250h] BYREF
  char v37[512]; // [rsp+40h] [rbp-248h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  v35 = a1[11];
  if ( a2
    && (v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v35, 8LL, v36),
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
    v7 = sub_180093F10(v37, 256LL, (const char *)L"      Icon Count: %d");
    if ( v7 == -2147024774 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v32 = (unsigned int)v7;
      v33 = 47LL;
    }
    else
    {
      v12 = a3;
      v13 = 64000LL;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v13;
      }
      while ( v13 );
      v14 = v13 == 0 ? 0x80070057 : 0;
      if ( v13 )
        v15 = 64000 - v13;
      else
        v15 = 0LL;
      if ( v13 )
      {
        v16 = (char *)&a3[v15];
        v17 = 64000 - v15;
        if ( v15 != 64000 )
        {
          v18 = 2147483646LL;
          v19 = (char *)(v37 - v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(_WORD *)&v16[(_QWORD)v19];
            if ( !v20 )
              break;
            *(_WORD *)v16 = v20;
            --v18;
            v16 += 2;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 2;
        if ( v17 )
          v21 = v16;
        v14 = v17 == 0 ? 0x8007007A : 0;
        *(_WORD *)v21 = 0;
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
          if ( 64000 != v25 )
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
    sub_1800D1940(retaddr, 85LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v7);
    return (unsigned int)v7;
  }
  else
  {
    v8 = 0LL;
    if ( a1[11] )
    {
      while ( 1 )
      {
        v9 = sub_180050A3C(a1 + 10, v8, &v35);
        if ( v9 < 0 )
          break;
        v10 = (__int64 (__fastcall ***)(_QWORD, __int64, _WORD *))v35;
        *(_QWORD *)(v35 + 48) = a1[2];
        v9 = (**v10)(v10, a2, a3);
        if ( v9 < 0 )
        {
          v34 = 93LL;
          goto LABEL_58;
        }
        if ( ++v8 >= a1[11] )
          return 0LL;
      }
      v34 = 89LL;
LABEL_58:
      sub_1800D1940(retaddr, v34, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v9);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
}
