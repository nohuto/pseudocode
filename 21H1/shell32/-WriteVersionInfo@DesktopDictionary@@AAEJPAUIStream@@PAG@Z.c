/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699695D7
 * Callers:
 *     ?Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z @ 0x6992EAD0 (-Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char *__userpurge DesktopDictionary::WriteVersionInfo@<eax>(
        unsigned int a1@<ebx>,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned int v4; // eax
  char *v5; // esi
  char *v7; // eax
  unsigned __int16 *v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // edx
  unsigned __int16 *v12; // ecx
  int v13; // eax
  int v14; // edx
  char *v15; // esi
  unsigned __int16 v16; // bx
  unsigned __int16 *v17; // eax
  int v18; // edx
  int v19; // ecx
  bool v20; // zf
  int v21; // eax
  unsigned __int16 *v22; // ecx
  char *v23; // edx
  unsigned __int16 v24; // si
  char *v25; // eax
  const char *v27; // [esp+0h] [ebp-214h]
  const char *v28; // [esp+4h] [ebp-210h]
  int v29; // [esp+8h] [ebp-20Ch] BYREF
  unsigned int v30; // [esp+Ch] [ebp-208h] BYREF
  unsigned __int16 v31[256]; // [esp+10h] [ebp-204h] BYREF

  v4 = 65539;
  v30 = 65539;
  if ( a2 )
  {
    v25 = (char *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, int *))a2->Write)(
                    a2->Write,
                    a2,
                    &v30,
                    4,
                    &v29);
    v5 = v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v25,
        (unsigned int)v27,
        v28,
        v29);
      goto LABEL_4;
    }
    v4 = v30;
  }
  if ( !a3 )
    goto LABEL_3;
  v7 = (char *)StringCchPrintfW((va_list)a3, v31, 256, L"  Version: %08X", v4);
  v5 = v7 + 2147024774 != 0 ? v7 : 0;
  if ( (int)v5 < 0 )
    goto LABEL_38;
  v8 = a3;
  v9 = 64000;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = 2147483646;
  v11 = v9 != 0 ? 64000 - v9 : 0;
  v7 = v9 != 0 ? 0 : (char *)-2147024809;
  if ( v9 )
  {
    v12 = &a3[v11];
    v13 = 64000 - v11;
    if ( v11 == 64000 )
      goto LABEL_37;
    v14 = 2147483646;
    v15 = (char *)((char *)v31 - (char *)v12);
    do
    {
      if ( !v14 )
        break;
      v16 = *(unsigned __int16 *)((char *)v12 + (_DWORD)v15);
      if ( !v16 )
        break;
      *v12++ = v16;
      --v14;
      --v13;
    }
    while ( v13 );
    v10 = 2147483646;
    if ( !v13 )
LABEL_37:
      --v12;
    *v12 = 0;
    v7 = v13 != 0 ? 0 : (char *)-2147024774;
  }
  v5 = v7 + 2147024774 != 0 ? v7 : 0;
  if ( (int)v5 < 0 )
    goto LABEL_38;
  v17 = a3;
  v18 = 64000;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v18;
  }
  while ( v18 );
  v19 = v18 != 0 ? 64000 - v18 : 0;
  v7 = v18 != 0 ? 0 : (char *)-2147024809;
  if ( v18 )
  {
    v21 = 64000 - v19;
    v20 = v19 == 64000;
    v22 = &a3[v19];
    if ( v20 )
      goto LABEL_34;
    v23 = (char *)((char *)L"\r\n" - (char *)v22);
    do
    {
      if ( !v10 )
        break;
      v24 = *(unsigned __int16 *)((char *)v22 + (_DWORD)v23);
      if ( !v24 )
        break;
      *v22++ = v24;
      --v10;
      --v21;
    }
    while ( v21 );
    if ( !v21 )
LABEL_34:
      --v22;
    *v22 = 0;
    v7 = v21 != 0 ? 0 : (char *)-2147024774;
  }
  v5 = v7 + 2147024774 != 0 ? v7 : 0;
  if ( (int)v5 < 0 )
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v7 + 2147024774 != 0 ? v7 : 0,
      a1,
      v27,
      (int)v28);
  else
LABEL_3:
    v5 = 0;
LABEL_4:
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    v5,
    (unsigned int)v27,
    v28,
    v29);
  return v5;
}
