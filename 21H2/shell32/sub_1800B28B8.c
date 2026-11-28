/*
 * XREFs of sub_1800B28B8 @ 0x1800B28B8
 * Callers:
 *     sub_18005C0A0 @ 0x18005C0A0 (sub_18005C0A0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B28B8(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // rbx
  int v13; // edi
  __int64 (__fastcall ***v14)(_QWORD, __int64, _WORD *); // rsi
  _WORD *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // rax
  char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9
  char *v23; // r10
  __int16 v24; // ax
  char *v25; // rax
  __int64 v26; // r8
  _WORD *v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rax
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  signed __int64 v33; // r9
  __int16 v34; // ax
  char *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  char v40[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h] BYREF
  char v42[16]; // [rsp+40h] [rbp-C0h] BYREF
  char v43[512]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v6 = 0LL;
  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
LABEL_7:
    v41 = v6;
    if ( a2 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a2 + 32LL))(a2, &v41, 8LL, v42);
      v11 = v10;
      if ( v10 < 0 )
      {
        v37 = (unsigned int)v10;
        v38 = 17LL;
        goto LABEL_63;
      }
      v6 = v41;
    }
    if ( !a3 )
    {
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    v11 = sub_180093F10(v43, 256LL, (const char *)L"  Serializable Desktop Count: %d", v6);
    if ( v11 == -2147024774 )
      v11 = 0;
    if ( v11 < 0 )
    {
      v37 = (unsigned int)v11;
      v38 = 47LL;
    }
    else
    {
      v16 = a3;
      v17 = 64000LL;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v17;
      }
      while ( v17 );
      v18 = v17 == 0 ? 0x80070057 : 0;
      if ( v17 )
        v19 = 64000 - v17;
      else
        v19 = 0LL;
      if ( v17 )
      {
        v20 = (char *)&a3[v19];
        v21 = 64000 - v19;
        if ( v19 != 64000 )
        {
          v22 = 2147483646LL;
          v23 = (char *)(v43 - v20);
          do
          {
            if ( !v22 )
              break;
            v24 = *(_WORD *)&v20[(_QWORD)v23];
            if ( !v24 )
              break;
            *(_WORD *)v20 = v24;
            --v22;
            v20 += 2;
            --v21;
          }
          while ( v21 );
        }
        v25 = v20 - 2;
        if ( v21 )
          v25 = v20;
        v18 = v21 == 0 ? 0x8007007A : 0;
        *(_WORD *)v25 = 0;
      }
      v11 = 0;
      if ( v18 != -2147024774 )
        v11 = v18;
      if ( v11 < 0 )
      {
        v37 = (unsigned int)v11;
        v38 = 49LL;
      }
      else
      {
        v26 = 64000LL;
        v27 = a3;
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v28 = v26 == 0 ? 0x80070057 : 0;
        if ( v26 )
          v29 = 64000 - v26;
        else
          v29 = 0LL;
        if ( v26 )
        {
          v30 = (char *)&a3[v29];
          v31 = 64000 - v29;
          if ( 64000 != v29 )
          {
            v32 = 2147483646LL;
            v33 = (char *)L"\r\n" - v30;
            do
            {
              if ( !v32 )
                break;
              v34 = *(_WORD *)&v30[v33];
              if ( !v34 )
                break;
              *(_WORD *)v30 = v34;
              --v32;
              v30 += 2;
              --v31;
            }
            while ( v31 );
          }
          v35 = v30 - 2;
          if ( v31 )
            v35 = v30;
          v28 = v31 == 0 ? 0x8007007A : 0;
          *(_WORD *)v35 = 0;
        }
        v11 = 0;
        if ( v28 != -2147024774 )
          v11 = v28;
        if ( v11 >= 0 )
          goto LABEL_11;
        v37 = (unsigned int)v11;
        v38 = 50LL;
      }
    }
LABEL_63:
    sub_1800D1940(retaddr, v38, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v37);
LABEL_12:
    if ( v11 < 0 )
    {
      sub_1800D1940(
        retaddr,
        153LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (unsigned int)v11);
      return (unsigned int)v11;
    }
    else
    {
      v12 = 0LL;
      if ( *(_QWORD *)(a1 + 72) )
      {
        while ( 1 )
        {
          v13 = sub_1800B0978(a1, v12, &v41);
          if ( v13 < 0 )
            break;
          v14 = (__int64 (__fastcall ***)(_QWORD, __int64, _WORD *))v41;
          v13 = sub_1800B1B8C(v41, v40);
          if ( v13 < 0 )
          {
            v39 = 159LL;
            goto LABEL_72;
          }
          if ( !a2 || v40[0] )
          {
            v13 = (**v14)(v14, a2, a3);
            if ( v13 < 0 )
            {
              v39 = 164LL;
              goto LABEL_72;
            }
          }
          if ( ++v12 >= *(_QWORD *)(a1 + 72) )
            return 0LL;
        }
        v39 = 157LL;
LABEL_72:
        sub_1800D1940(
          retaddr,
          v39,
          "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (unsigned int)v13);
        return (unsigned int)v13;
      }
      else
      {
        return 0LL;
      }
    }
  }
  while ( 1 )
  {
    v8 = sub_1800B0978(a1, v7, &v41);
    if ( v8 < 0 )
      break;
    v9 = v41;
    *(_QWORD *)(v41 + 16) = a1;
    v8 = sub_1800B1B8C(v9, v40);
    if ( v8 < 0 )
    {
      v36 = 147LL;
      goto LABEL_61;
    }
    if ( v40[0] )
      ++v6;
    if ( ++v7 >= *(_QWORD *)(a1 + 72) )
      goto LABEL_7;
  }
  v36 = 142LL;
LABEL_61:
  sub_1800D1940(retaddr, v36, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v8);
  return (unsigned int)v8;
}
