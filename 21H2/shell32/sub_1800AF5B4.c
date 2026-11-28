/*
 * XREFs of sub_1800AF5B4 @ 0x1800AF5B4
 * Callers:
 *     sub_1800AED68 @ 0x1800AED68 (sub_1800AED68.c)
 *     sub_1800B252C @ 0x1800B252C (sub_1800B252C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AF5B4(__int64 a1, _WORD *a2, __int64 a3, const char *a4)
{
  int v6; // ebx
  _WORD *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rax
  char *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r9
  char *v15; // r10
  __int16 v16; // ax
  char *v17; // rax
  __int64 v18; // r8
  _WORD *v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  signed __int64 v25; // rax
  __int16 v26; // r9
  char *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // [rsp+30h] [rbp-238h] BYREF
  char v30[8]; // [rsp+38h] [rbp-230h] BYREF
  char v31[512]; // [rsp+40h] [rbp-228h] BYREF
  void *retaddr; // [rsp+268h] [rbp+0h]

  v29 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v29, 8LL, v30);
    if ( v6 < 0 )
    {
      v28 = 17LL;
      goto LABEL_46;
    }
    a1 = v29;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v6 = sub_180093F10(v31, 256LL, a4, a1);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v28 = 47LL;
    goto LABEL_46;
  }
  v8 = a2;
  v9 = 64000LL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
    v11 = 64000 - v9;
  else
    v11 = 0LL;
  if ( v9 )
  {
    v12 = (char *)&a2[v11];
    v13 = 64000 - v11;
    if ( v11 != 64000 )
    {
      v14 = 2147483646LL;
      v15 = (char *)(v31 - v12);
      do
      {
        if ( !v14 )
          break;
        v16 = *(_WORD *)&v12[(_QWORD)v15];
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
  v6 = 0;
  if ( v10 != -2147024774 )
    v6 = v10;
  if ( v6 < 0 )
  {
    v28 = 49LL;
    goto LABEL_46;
  }
  v18 = 64000LL;
  v19 = a2;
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
    v22 = (char *)&a2[v21];
    v23 = 64000 - v21;
    if ( 64000 != v21 )
    {
      v24 = 2147483646LL;
      v25 = (char *)L"\r\n" - v22;
      do
      {
        if ( !v24 )
          break;
        v26 = *(_WORD *)&v22[v25];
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
  v6 = 0;
  if ( v20 != -2147024774 )
    v6 = v20;
  if ( v6 >= 0 )
    return 0LL;
  v28 = 50LL;
LABEL_46:
  sub_1800D1940(
    retaddr,
    v28,
    "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (unsigned int)v6);
  return (unsigned int)v6;
}
