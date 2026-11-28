/*
 * XREFs of sub_1800B3224 @ 0x1800B3224
 * Callers:
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 * Callees:
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_180065DE4 @ 0x180065DE4 (sub_180065DE4.c)
 *     sub_180066CC0 @ 0x180066CC0 (sub_180066CC0.c)
 *     sub_1800B04FC @ 0x1800B04FC (sub_1800B04FC.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B3568 @ 0x1800B3568 (sub_1800B3568.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B3224(__int64 a1, _DWORD *a2)
{
  __int64 v4; // r15
  char v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  char *v9; // rbx
  unsigned __int64 v10; // rdi
  char *v11; // r12
  int v12; // eax
  unsigned int v13; // ebp
  unsigned __int64 v14; // rdi
  char *v15; // rcx
  char *v16; // rdi
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  void *v22; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v5 = sub_1800B052C(a1);
  if ( sub_1800B052C(v6) )
  {
    v8 = sub_1800B04FC(v7);
    if ( v8 < 0 )
    {
      v18 = 417LL;
LABEL_30:
      sub_1800D1940(retaddr, v18, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  v8 = sub_180066CC0(a1);
  if ( v8 < 0 )
  {
    v18 = 420LL;
    goto LABEL_30;
  }
  sub_18005C9D4(&v22, *(_QWORD *)(a1 + 80));
  v9 = (char *)v22;
  if ( v22 )
  {
    v10 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v11 = (char *)v22;
      while ( 1 )
      {
        v12 = sub_1800B3568(v11, v4 + *(_QWORD *)(a1 + 64));
        v13 = v12;
        if ( v12 < 0 )
          break;
        ++v10;
        v11 += 56;
        v4 += 32LL;
        if ( v10 >= *(_QWORD *)(a1 + 80) )
          goto LABEL_10;
      }
      v20 = 427LL;
    }
    else
    {
LABEL_10:
      v14 = 0LL;
      if ( !*(_QWORD *)(a1 + 48) )
      {
LABEL_14:
        v15 = *(char **)(a1 + 64);
        *(_QWORD *)(a1 + 64) = 0LL;
        if ( v15 )
        {
          v16 = v15 - 8;
          `eh vector destructor iterator'(v15, 0x20uLL, *((_QWORD *)v15 - 1), (void (*)(void *))sub_18004F9D0);
          sub_180114464(v16, 32LL * *(_QWORD *)v16 + 8);
        }
        *(_QWORD *)(a1 + 80) = 0LL;
        if ( (!v5 || *(_BYTE *)(a1 + 92) && !sub_1800B052C(a1)) && (*(_BYTE *)(a1 + 88) & 1) != 0 )
          *(_BYTE *)(a1 + 92) = 0;
        if ( a2 )
          *a2 = *(_DWORD *)(a1 + 88);
        v13 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v21 = 0LL;
        v12 = sub_1800B0548((_QWORD *)a1, v14, &v21);
        v13 = v12;
        if ( v12 < 0 )
          break;
        v12 = sub_180065DE4(v21, (int)v9, *(_QWORD *)(a1 + 80), v14);
        v13 = v12;
        if ( v12 < 0 )
        {
          v20 = 434LL;
          goto LABEL_35;
        }
        if ( ++v14 >= *(_QWORD *)(a1 + 48) )
          goto LABEL_14;
      }
      v20 = 433LL;
    }
LABEL_35:
    v19 = (unsigned int)v12;
  }
  else
  {
    v13 = -2147024882;
    v19 = 2147942414LL;
    v20 = 424LL;
  }
  sub_1800D1940(retaddr, v20, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v19);
LABEL_22:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 0x38uLL, *((_QWORD *)v9 - 1), sub_1800B3730);
    sub_180114464(v9 - 8, 56LL * *((_QWORD *)v9 - 1) + 8);
  }
  return v13;
}
