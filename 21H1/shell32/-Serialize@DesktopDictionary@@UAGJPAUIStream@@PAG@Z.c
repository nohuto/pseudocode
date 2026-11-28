/*
 * XREFs of ?Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z @ 0x6992EAD0
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530 (-Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0 (-WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WriteVersionInfo@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699695D7 (-WriteVersionInfo@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 */

int __stdcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v3; // ecx
  unsigned __int16 *v4; // eax
  int v5; // edx
  char *v6; // eax
  unsigned __int16 *v7; // ecx
  int v8; // eax
  int v9; // edx
  char *v10; // esi
  unsigned __int16 v11; // bx
  int v12; // esi
  void *v13; // eax
  unsigned __int16 *v14; // eax
  int v15; // edx
  int v16; // ecx
  bool v17; // zf
  int v18; // eax
  unsigned __int16 *v19; // ecx
  int v20; // ebx
  char *v21; // edx
  unsigned __int16 v22; // si
  unsigned int v24; // [esp+0h] [ebp-Ch]
  const char *v25; // [esp+4h] [ebp-8h]
  int v26; // [esp+8h] [ebp-4h]

  if ( !a3 )
    goto LABEL_39;
  v3 = 64000;
  v4 = a3;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = v3 != 0 ? 64000 - v3 : 0;
  v6 = v3 != 0 ? 0 : (char *)-2147024809;
  if ( v3 )
  {
    v7 = &a3[v5];
    v8 = 64000 - v5;
    if ( v5 == 64000 )
      goto LABEL_33;
    v9 = 2147483646;
    v10 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v7);
    do
    {
      if ( !v9 )
        break;
      v11 = *(unsigned __int16 *)((char *)v7 + (_DWORD)v10);
      if ( !v11 )
        break;
      *v7++ = v11;
      --v9;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
LABEL_33:
      --v7;
    *v7 = 0;
    v6 = v8 != 0 ? 0 : (char *)-2147024774;
  }
  v12 = v6 + 2147024774 != 0 ? (unsigned int)v6 : 0;
  if ( v12 >= 0 )
  {
LABEL_39:
    if ( *((_DWORD *)this + 9) )
    {
      v13 = (void *)DesktopDictionary::WriteVersionInfo(0, a2, a3);
      v12 = (int)v13;
      if ( (int)v13 < 0
        || (v13 = (void *)DesktopDictionary::WriteIconNameTable(this, a2, a3), v12 = (int)v13, (int)v13 < 0)
        || (v13 = (void *)DesktopDictionary::WriteDesktops(this, a2, a3), v12 = (int)v13, (int)v13 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          v13,
          v24,
          v25,
          v26);
        return v12;
      }
    }
    if ( !a3 )
      return 0;
    v14 = a3;
    v15 = 64000;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v15;
    }
    while ( v15 );
    v16 = v15 != 0 ? 64000 - v15 : 0;
    v6 = v15 != 0 ? 0 : (char *)-2147024809;
    if ( v15 )
    {
      v18 = 64000 - v16;
      v17 = v16 == 64000;
      v19 = &a3[v16];
      if ( v17 )
        goto LABEL_32;
      v20 = 2147483646;
      v21 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v19);
      do
      {
        if ( !v20 )
          break;
        v22 = *(unsigned __int16 *)((char *)v19 + (_DWORD)v21);
        if ( !v22 )
          break;
        *v19++ = v22;
        --v20;
        --v18;
      }
      while ( v18 );
      if ( !v18 )
LABEL_32:
        --v19;
      *v19 = 0;
      v6 = v18 != 0 ? 0 : (char *)-2147024774;
    }
    v12 = v6 + 2147024774 != 0 ? (unsigned int)v6 : 0;
    if ( v12 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    v6 + 2147024774 != 0 ? v6 : 0,
    v24,
    v25,
    v26);
  return v12;
}
