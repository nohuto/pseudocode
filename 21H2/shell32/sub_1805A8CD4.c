/*
 * XREFs of sub_1805A8CD4 @ 0x1805A8CD4
 * Callers:
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 * Callees:
 *     sub_18000D8F4 @ 0x18000D8F4 (sub_18000D8F4.c)
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_180065DE4 @ 0x180065DE4 (sub_180065DE4.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805A8CD4(__int64 a1, unsigned __int64 *a2)
{
  int v4; // ebx
  int v5; // edx
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  unsigned int v9; // esi
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  _DWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  void *v17; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_1800B0548(*(_QWORD **)(a1 + 32), *a2, &v16);
  if ( v4 < 0 )
  {
    v5 = 274;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = sub_1800B0548(*(_QWORD **)(a1 + 8), a2[1], &v15);
  if ( v4 < 0 )
  {
    v5 = 277;
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a1 + 16) != 5 )
  {
    v4 = sub_180065DE4(v16, 0, 0, *a2);
    if ( v4 < 0 )
    {
      v5 = 315;
      goto LABEL_3;
    }
    return 0LL;
  }
  v7 = *(_QWORD *)(v15 + 88);
  if ( !v7 )
  {
    v4 = sub_180065DE4(v16, 0, 0, *a2);
    if ( v4 < 0 )
    {
      v5 = 306;
      goto LABEL_3;
    }
LABEL_21:
    v4 = sub_180065DE4(v15, 0, 0, a2[1]);
    if ( v4 < 0 )
    {
      v5 = 310;
      goto LABEL_3;
    }
    return 0LL;
  }
  sub_18005C9D4(&v17, *(_QWORD *)(v15 + 88));
  v8 = (char *)v17;
  if ( v17 )
  {
    v12 = sub_18000D8F4(v15, (__int64)v17, v7);
    v9 = v12;
    if ( v12 < 0 )
    {
      v11 = 294;
LABEL_16:
      v10 = v12;
      goto LABEL_17;
    }
    v13 = v8 + 24;
    v14 = v7;
    do
    {
      *v13 = *(_DWORD *)a2;
      v13 += 14;
      --v14;
    }
    while ( v14 );
    v12 = sub_180065DE4(v16, (int)v8, v7, *a2);
    v9 = v12;
    if ( v12 < 0 )
    {
      v11 = 301;
      goto LABEL_16;
    }
    `eh vector destructor iterator'(v8, 56LL, *((_QWORD *)v8 - 1), (void (*)(void *))sub_1800B3730);
    sub_180114464(v8 - 8);
    goto LABEL_21;
  }
  v9 = -2147024882;
  v10 = -2147024882;
  v11 = 292;
LABEL_17:
  sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v10);
  if ( v8 )
  {
    `eh vector destructor iterator'(v8, 56LL, *((_QWORD *)v8 - 1), (void (*)(void *))sub_1800B3730);
    sub_180114464(v8 - 8);
  }
  return v9;
}
