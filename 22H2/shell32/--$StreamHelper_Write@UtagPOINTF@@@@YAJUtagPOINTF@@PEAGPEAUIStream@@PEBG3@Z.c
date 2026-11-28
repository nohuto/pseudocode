/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x180055F28
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180055DD0 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINTF>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  __int64 v7; // xmm1_8
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  signed __int64 v17; // rax
  __int16 v18; // r8
  char *v19; // rax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-258h]
  __int64 v23; // [rsp+30h] [rbp-248h] BYREF
  char v24[8]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v25[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v23 = a1;
  v7 = a1;
  if ( a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v23, 8LL, v24);
    if ( v8 < 0 )
    {
      v21 = 17LL;
      goto LABEL_33;
    }
    v7 = v23;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v8 = StringCchPrintfW(v25, 0x100uLL, a4, a5);
    if ( v8 == -2147024774 )
      v8 = 0;
    if ( v8 >= 0 )
      goto LABEL_10;
    v21 = 34LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v8,
      v22);
    return (unsigned int)v8;
  }
  v8 = StringCchPrintfW(v25, 0x100uLL, a4, v7);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v21 = 47LL;
    goto LABEL_33;
  }
LABEL_10:
  v9 = StringCchCatW(a2, 0xFA00uLL, v25);
  if ( v9 == -2147024774 )
    v9 = 0;
  if ( v9 >= 0 )
  {
    v10 = 64000LL;
    v11 = a2;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v10;
    }
    while ( v10 );
    v12 = v10 == 0 ? 0x80070057 : 0;
    if ( v10 )
      v13 = 64000 - v10;
    else
      v13 = 0LL;
    if ( v10 )
    {
      v14 = (char *)&a2[v13];
      v15 = 64000 - v13;
      if ( 64000 != v13 )
      {
        v16 = 2147483646LL;
        v17 = (char *)L"\r\n" - v14;
        do
        {
          if ( !v16 )
            break;
          v18 = *(_WORD *)&v14[v17];
          if ( !v18 )
            break;
          *(_WORD *)v14 = v18;
          --v16;
          v14 += 2;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 2;
      if ( v15 )
        v19 = v14;
      v12 = v15 == 0 ? 0x8007007A : 0;
      *(_WORD *)v19 = 0;
    }
    v8 = 0;
    if ( v12 != -2147024774 )
      v8 = v12;
    if ( v8 >= 0 )
      return 0LL;
    v21 = 50LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v9,
    v22);
  return (unsigned int)v9;
}
