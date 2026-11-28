/*
 * XREFs of sub_1800B0104 @ 0x1800B0104
 * Callers:
 *     sub_18005C0A0 @ 0x18005C0A0 (sub_18005C0A0.c)
 *     sub_1800B05A0 @ 0x1800B05A0 (sub_1800B05A0.c)
 * Callees:
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B0780 @ 0x1800B0780 (sub_1800B0780.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B0104(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdi
  bool v13; // cf
  size_t v14; // rdi
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rsi
  char *v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  __int64 v21; // rdx
  _QWORD *v22; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
LABEL_23:
    sub_1800D1940(retaddr, 132LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", 2147942487LL);
    return 2147942487LL;
  }
  while ( 1 )
  {
    v7 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v6);
    if ( !v7[12] || (_QWORD *)v7[12] == v7 )
      break;
    if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 72) )
      goto LABEL_23;
  }
  v7[2] = a1;
  v8 = 0LL;
  if ( v7[8] )
  {
    v8 = v7[10];
    goto LABEL_7;
  }
  v9 = 0LL;
  if ( !v7[6] )
  {
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v22 = 0LL;
    v10 = sub_1800B0548(v7, v9, &v22);
    v11 = v10;
    if ( v10 < 0 )
      break;
    v8 += v22[11];
    if ( (unsigned __int64)++v9 >= v7[6] )
      goto LABEL_7;
  }
  sub_1800D1940(retaddr, 324LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v10);
  v8 = (unsigned __int64)v22;
LABEL_8:
  if ( v11 < 0 )
  {
    sub_1800D1940(
      retaddr,
      122LL,
      "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (unsigned int)v11);
    return (unsigned int)v11;
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
    v12 = -1LL;
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
    v14 = -1LL;
  v15 = (unsigned __int64 *)sub_180114E20(v14, &unk_180704D38);
  v16 = v15;
  if ( v15 )
  {
    memset(v15, 0, v14);
    *v16 = v8;
    v17 = (char *)(v16 + 1);
    `eh vector constructor iterator'(v16 + 1, 0x20uLL, v8, sub_1800B3790, (void (*)(void *))sub_18004F9D0);
  }
  else
  {
    v17 = 0LL;
  }
  v22 = v17;
  v18 = sub_1800B02C8(v7, v17, v8);
  v19 = v18;
  if ( v18 < 0 )
  {
    v21 = 124LL;
  }
  else
  {
    v18 = sub_1800B0780(a1 + 16, v17, v8);
    v19 = v18;
    if ( v18 < 0 )
    {
      v21 = 125LL;
    }
    else
    {
      v18 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 16))(a1 + 16, a2, a3);
      v19 = v18;
      if ( v18 >= 0 )
      {
        if ( v17 )
        {
          `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), (void (*)(void *))sub_18004F9D0);
          sub_180114464(v17 - 8, 32LL * *((_QWORD *)v17 - 1) + 8);
        }
        return 0LL;
      }
      v21 = 126LL;
    }
  }
  sub_1800D1940(retaddr, v21, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v18);
  if ( v17 )
  {
    `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v17 - 8, 32LL * *((_QWORD *)v17 - 1) + 8);
  }
  return v19;
}
