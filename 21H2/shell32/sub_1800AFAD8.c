/*
 * XREFs of sub_1800AFAD8 @ 0x1800AFAD8
 * Callers:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AFAD8(__int64 a1, char *a2, char *a3, _QWORD *a4, char *a5, char *a6)
{
  char v10; // dl
  char v11; // al
  char v12; // r8
  __int64 v13; // rcx
  char v14; // r9
  unsigned __int64 v15; // rbp
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v20; // rdx
  char v21; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+21h] [rbp-77h]
  char v23; // [rsp+24h] [rbp-74h]
  char v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+30h] [rbp-68h]
  __int64 v26; // [rsp+38h] [rbp-60h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0LL;
  v22 = 0;
  v10 = 0;
  v23 = 0;
  v11 = 0;
  v21 = 0;
  v12 = 0;
  v24 = 0;
  v13 = 0LL;
  v25 = 0LL;
  v14 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v15 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
  {
LABEL_26:
    if ( a2 )
      *a2 = v10;
    if ( a3 )
      *a3 = v11;
    if ( a4 )
      *a4 = v13;
    if ( a5 )
      *a5 = v14;
    if ( a6 )
      *a6 = v12;
    return 0LL;
  }
  while ( 1 )
  {
    v26 = 0LL;
    if ( v15 >= *(_QWORD *)(a1 + 48) )
      break;
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v15);
    v26 = v16;
    if ( *(_DWORD *)(v16 + 72) || *(_DWORD *)(v16 + 76) )
      v22 = 1;
    v17 = sub_1800B0548(a1, v15, &v26);
    if ( v17 < 0 )
    {
      v20 = 273LL;
      goto LABEL_50;
    }
    v10 = v23;
    v18 = *(_QWORD *)(v26 + 88);
    if ( !v18 )
    {
      v10 = v23;
      if ( (*(_BYTE *)(v26 + 56) & 1) != 0 )
        v10 = 1;
      v23 = v10;
    }
    v12 = v24;
    if ( !v18 )
      v12 = 1;
    v24 = v12;
    if ( v18 || (*(_BYTE *)(v26 + 56) & 1) != 0 )
    {
      v11 = v21;
      v13 = v25 + 1;
      if ( v21 )
        v10 = 1;
      ++v25;
      v23 = v10;
    }
    else
    {
      v13 = v25;
      v11 = 1;
      v21 = 1;
    }
    if ( ++v15 >= *(_QWORD *)(a1 + 48) )
    {
      v14 = v22;
      goto LABEL_26;
    }
  }
  v17 = -2147024809;
  sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  v20 = 266LL;
LABEL_50:
  sub_1800D1940(retaddr, v20, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v17);
  return (unsigned int)v17;
}
