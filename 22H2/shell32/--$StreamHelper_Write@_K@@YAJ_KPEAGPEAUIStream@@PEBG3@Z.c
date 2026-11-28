/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180056560
 * Callers:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180054948 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800851DC (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(__int64 a1, _WORD *a2, __int64 a3, const unsigned __int16 *a4)
{
  int v6; // ebx
  _WORD *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rax
  char *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r9
  signed __int64 v15; // r10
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
  int v29; // [rsp+20h] [rbp-248h]
  __int64 v30; // [rsp+30h] [rbp-238h] BYREF
  char v31[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v32[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v30 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v30, 8LL, v31);
    if ( v6 < 0 )
    {
      v28 = 17LL;
      goto LABEL_46;
    }
    a1 = v30;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v6 = StringCchPrintfW(v32, 0x100uLL, a4, a1);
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
      v15 = (char *)v32 - v12;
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
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v6,
    v29);
  return (unsigned int)v6;
}
