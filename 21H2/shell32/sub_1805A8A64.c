/*
 * XREFs of sub_1805A8A64 @ 0x1805A8A64
 * Callers:
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 * Callees:
 *     sub_18000D4DC @ 0x18000D4DC (sub_18000D4DC.c)
 *     sub_18000D8F4 @ 0x18000D8F4 (sub_18000D8F4.c)
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_1800607E4 @ 0x1800607E4 (sub_1800607E4.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_1805A67A4 @ 0x1805A67A4 (sub_1805A67A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805A8A64(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edx
  float v7; // xmm6_4
  unsigned __int64 v8; // r14
  char *v9; // rbx
  unsigned int v10; // esi
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  unsigned __int64 v14; // r12
  char *v15; // rdi
  float v16; // xmm0_4
  int v17; // [rsp+30h] [rbp-40h] BYREF
  float v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  void *v21; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v4 = sub_1800B0548(*(_QWORD **)(a1 + 32), *(_QWORD *)a2, &v19);
  if ( v4 < 0 )
  {
    v5 = 191;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v4);
    return (unsigned int)v4;
  }
  v7 = 0.0;
  v4 = sub_1800B0548(*(_QWORD **)(a1 + 8), *(_QWORD *)(a2 + 8), &v20);
  if ( v4 < 0 )
  {
    v5 = 194;
    goto LABEL_3;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 92LL) = 1;
  v8 = *(_QWORD *)(v19 + 88);
  if ( !v8 )
    return 0LL;
  if ( *(_QWORD *)(v20 + 88) )
  {
    if ( *(_DWORD *)(a2 + 16) == 2 )
    {
      v7 = (float)*(int *)(v20 + 40) + *(float *)(v20 + 48);
    }
    else if ( *(_DWORD *)(a2 + 16) == 1 )
    {
      v7 = -(float)((float)*(int *)(v19 + 40) + *(float *)(v19 + 48));
    }
  }
  v4 = sub_18000D4DC(v19, v20, &v17, 0LL);
  if ( v4 < 0 )
  {
    v5 = 215;
    goto LABEL_3;
  }
  sub_18005C9D4(&v21, v8);
  v9 = (char *)v21;
  if ( v21 )
  {
    v13 = sub_18000D8F4(v19, (__int64)v21, v8);
    v10 = v13;
    if ( v13 >= 0 )
    {
      sub_1800607E4(dword_180707820, 0, 0);
      v14 = 0LL;
      v15 = v9 + 16;
      do
      {
        *((_DWORD *)v15 + 2) = *(_DWORD *)(a2 + 8);
        if ( v7 != 0.0 )
          *(float *)v15 = v7 + *(float *)v15;
        if ( v17 == 2 )
        {
          v13 = sub_1805A67A4(v19, v20, v18);
          v10 = v13;
          if ( v13 < 0 )
          {
            v12 = 255;
            goto LABEL_29;
          }
          v16 = *((float *)v15 + 1) - v18[1];
          *(float *)v15 = *(float *)v15 - v18[0];
          *((float *)v15 + 1) = v16;
        }
        ++v14;
        v15 += 56;
      }
      while ( v14 < v8 );
      v13 = sub_1800B3404(v20, (__int64)v9, v8, *(_QWORD *)(a2 + 8));
      v10 = v13;
      if ( v13 < 0 )
      {
        v12 = 265;
        goto LABEL_29;
      }
      v10 = 0;
      goto LABEL_33;
    }
    v12 = 220;
LABEL_29:
    v11 = v13;
  }
  else
  {
    v10 = -2147024882;
    v11 = -2147024882;
    v12 = 218;
  }
  sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v11);
LABEL_33:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 56LL, *((_QWORD *)v9 - 1), (void (*)(void *))sub_1800B3730);
    sub_180114464(v9 - 8);
  }
  return v10;
}
