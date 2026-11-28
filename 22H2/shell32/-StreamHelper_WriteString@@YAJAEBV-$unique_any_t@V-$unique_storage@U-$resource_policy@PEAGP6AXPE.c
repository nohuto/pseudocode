/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180054948
 * Callers:
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C92FC (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180056560 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_WriteString(_QWORD *a1, unsigned __int16 *a2, __int64 a3, const unsigned __int16 *a4)
{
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
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  int v26; // [rsp+20h] [rbp-58h]
  char v27[8]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a3 )
    goto LABEL_4;
  if ( !*a1 )
  {
    v8 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, a3, 0LL);
    if ( v8 >= 0 )
      goto LABEL_4;
    v21 = 71LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v8,
      v26);
    return (unsigned int)v8;
  }
  v22 = -1LL;
  do
    ++v22;
  while ( *(_WORD *)(*a1 + 2 * v22) );
  v23 = v22 + 1;
  v9 = StreamHelper_Write<unsigned __int64>(v23, 0LL, a3, 0LL);
  if ( v9 < 0 )
  {
    v24 = 76LL;
    goto LABEL_35;
  }
  v25 = 2LL * (unsigned int)v23;
  if ( v25 > 0xFFFFFFFF )
  {
    v8 = -2147024362;
    v21 = 79LL;
    goto LABEL_29;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)a3 + 32LL))(
         a3,
         *a1,
         (unsigned int)v25,
         v27);
  if ( v8 < 0 )
  {
    v21 = 82LL;
    goto LABEL_29;
  }
LABEL_4:
  if ( !a2 || !a4 )
    return 0LL;
  v9 = StringCchCatW(a2, 0xFA00uLL, a4);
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
    v21 = 89LL;
    goto LABEL_29;
  }
  v24 = 88LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v9,
    v26);
  return (unsigned int)v9;
}
