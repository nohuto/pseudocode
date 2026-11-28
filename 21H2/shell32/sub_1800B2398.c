/*
 * XREFs of sub_1800B2398 @ 0x1800B2398
 * Callers:
 *     sub_180058490 @ 0x180058490 (sub_180058490.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B2398(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rdx
  _WORD *v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  char *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  signed __int64 v15; // rax
  __int16 v16; // r8
  char *v17; // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-248h] BYREF
  char v21[8]; // [rsp+38h] [rbp-240h] BYREF
  char v22[512]; // [rsp+40h] [rbp-238h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  v20 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v20, 8LL, v21);
    if ( v6 < 0 )
    {
      v19 = 17LL;
      goto LABEL_32;
    }
    a1 = v20;
  }
  if ( !a2 )
    return 0LL;
  if ( a5 )
  {
    v6 = sub_180093F10(v22, 256LL, (const char *)L"      Key: %s", a5);
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 >= 0 )
      goto LABEL_9;
    v19 = 34LL;
LABEL_32:
    sub_1800D1940(
      retaddr,
      v19,
      "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = sub_180093F10(v22, 256LL, (const char *)L"      Key: %s", a1);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v19 = 47LL;
    goto LABEL_32;
  }
LABEL_9:
  v7 = sub_1800AF960(a2, 64000LL, (__int64)v22);
  if ( v7 == -2147024774 )
    v7 = 0;
  if ( v7 >= 0 )
  {
    v8 = 64000LL;
    v9 = a2;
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
      v12 = (char *)&a2[v11];
      v13 = 64000 - v11;
      if ( 64000 != v11 )
      {
        v14 = 2147483646LL;
        v15 = (char *)L"\r\n" - v12;
        do
        {
          if ( !v14 )
            break;
          v16 = *(_WORD *)&v12[v15];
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
    if ( v6 >= 0 )
      return 0LL;
    v19 = 50LL;
    goto LABEL_32;
  }
  sub_1800D1940(
    retaddr,
    49LL,
    "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (unsigned int)v7);
  return (unsigned int)v7;
}
