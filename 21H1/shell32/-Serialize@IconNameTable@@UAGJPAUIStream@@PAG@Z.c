/*
 * XREFs of ?Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z @ 0x69938750
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z @ 0x69937860 (-WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z.c)
 *     ??$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z @ 0x69938880 (--$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char *__thiscall IconNameTable::Serialize(int ecx0, IconNameTable *this, struct IStream *a3, unsigned __int16 *a4)
{
  char *v4; // eax
  char *v5; // esi
  char *v6; // eax
  unsigned __int16 *v8; // eax
  int v9; // edx
  char *v10; // eax
  int v11; // eax
  int v12; // edx
  char *v13; // esi
  __int16 v14; // bx
  unsigned int v15; // [esp+0h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-8h]
  int v17; // [esp+8h] [ebp-4h]

  if ( !a4 )
    goto LABEL_2;
  ecx0 = 64000;
  v8 = a4;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --ecx0;
  }
  while ( ecx0 );
  v9 = ecx0 != 0 ? 64000 - ecx0 : 0;
  v10 = ecx0 != 0 ? 0 : (char *)-2147024809;
  if ( ecx0 )
  {
    ecx0 = (int)&a4[v9];
    v11 = 64000 - v9;
    if ( v9 == 64000 )
      goto LABEL_23;
    v12 = 2147483646;
    v13 = (char *)L"  Icon Lookup Table Serialize Begin\r\n" - ecx0;
    do
    {
      if ( !v12 )
        break;
      v14 = *(_WORD *)&v13[ecx0];
      if ( !v14 )
        break;
      *(_WORD *)ecx0 = v14;
      ecx0 += 2;
      --v12;
      --v11;
    }
    while ( v11 );
    if ( !v11 )
LABEL_23:
      ecx0 -= 2;
    *(_WORD *)ecx0 = 0;
    v10 = v11 != 0 ? 0 : (char *)-2147024774;
  }
  v5 = v10 + 2147024774 != 0 ? v10 : 0;
  if ( (int)v5 >= 0 )
  {
LABEL_2:
    v4 = (char *)StreamHelper_Write<int>(a3, L"    Version: %08X", ecx0);
    v5 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        v4,
        v15,
        v16,
        v17);
    else
      v5 = 0;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        v5,
        v15,
        v16,
        v17);
      return v5;
    }
    v6 = (char *)IconNameTable::WriteIcons(this, a3, a4);
    v5 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        v6,
        v15,
        v16,
        v17);
      return v5;
    }
    if ( !a4 )
      return 0;
    v10 = (char *)StringCchCatW(64000, a4, L"  Icon Lookup Table Serialize End\r\n", v15, (const unsigned __int16 *)v16);
    v5 = v10 + 2147024774 != 0 ? v10 : 0;
    if ( (int)v5 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    v10 + 2147024774 != 0 ? v10 : 0,
    v15,
    v16,
    v17);
  return v5;
}
