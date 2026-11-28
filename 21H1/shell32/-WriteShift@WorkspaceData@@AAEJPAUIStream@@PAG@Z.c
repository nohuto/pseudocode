/*
 * XREFs of ?WriteShift@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699674BF
 * Callers:
 *     ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0 (-Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ??$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z @ 0x69938880 (--$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char *__thiscall WorkspaceData::WriteShift(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  va_list v3; // ebx
  unsigned int v4; // eax
  int v5; // ecx
  char *v6; // esi
  char *v7; // eax
  char *v9; // eax
  unsigned __int16 *v10; // eax
  int v11; // ecx
  int v12; // edx
  unsigned __int16 *v13; // ecx
  int v14; // eax
  int v15; // edx
  char *v16; // esi
  unsigned __int16 v17; // bx
  unsigned __int16 *v18; // eax
  int v19; // edx
  int v20; // ecx
  bool v21; // zf
  int v22; // eax
  unsigned __int16 *v23; // ecx
  int v24; // esi
  char *v25; // edx
  unsigned __int16 v26; // si
  char *v27; // eax
  unsigned int v28; // [esp+0h] [ebp-224h]
  const char *v29; // [esp+4h] [ebp-220h]
  int v30; // [esp+8h] [ebp-21Ch]
  int v32; // [esp+10h] [ebp-214h]
  char v33[4]; // [esp+18h] [ebp-20Ch] BYREF
  unsigned int v34; // [esp+1Ch] [ebp-208h] BYREF
  unsigned __int16 v35[256]; // [esp+20h] [ebp-204h] BYREF

  v3 = (va_list)a2;
  v4 = *((_DWORD *)this + 11);
  v34 = v4;
  if ( a2 )
  {
    v27 = (char *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, char *))a2->Write)(
                    a2->Write,
                    a2,
                    &v34,
                    4,
                    v33);
    v6 = v27;
    if ( (int)v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v27,
        v28,
        v29,
        v30);
      goto LABEL_4;
    }
    v4 = v34;
  }
  v5 = 0;
  if ( !a3 )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v9 = (char *)StringCchPrintfW((va_list)a3, v35, 256, L"      Link Shift X: %d", v4);
  v6 = v9 + 2147024774 != 0 ? v9 : 0;
  if ( (int)v6 >= 0 )
  {
    v10 = a3;
    v11 = 64000;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v11;
    }
    while ( v11 );
    v12 = v11 != 0 ? 64000 - v11 : 0;
    v32 = 2147483646;
    v9 = v11 != 0 ? 0 : (char *)-2147024809;
    if ( v11 )
    {
      v13 = &a3[v12];
      v14 = 64000 - v12;
      if ( v12 == 64000 )
        goto LABEL_39;
      v15 = 2147483646;
      v16 = (char *)((char *)v35 - (char *)v13);
      do
      {
        if ( !v15 )
          break;
        v17 = *(unsigned __int16 *)((char *)v13 + (_DWORD)v16);
        if ( !v17 )
          break;
        *v13++ = v17;
        --v15;
        --v14;
      }
      while ( v14 );
      v3 = (va_list)a2;
      if ( !v14 )
LABEL_39:
        --v13;
      *v13 = 0;
      v9 = v14 != 0 ? 0 : (char *)-2147024774;
    }
    v6 = v9 + 2147024774 != 0 ? v9 : 0;
    if ( (int)v6 >= 0 )
    {
      v18 = a3;
      v19 = 64000;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v19;
      }
      while ( v19 );
      v20 = v19 != 0 ? 64000 - v19 : 0;
      v9 = v19 != 0 ? 0 : (char *)-2147024809;
      if ( v19 )
      {
        v22 = 64000 - v20;
        v21 = v20 == 64000;
        v23 = &a3[v20];
        if ( v21 )
          goto LABEL_35;
        v24 = 2147483646;
        v25 = (char *)((char *)L"\r\n" - (char *)v23);
        do
        {
          if ( !v24 )
            break;
          v26 = *(unsigned __int16 *)((char *)v23 + (_DWORD)v25);
          if ( !v26 )
            break;
          *v23++ = v26;
          v24 = --v32;
          --v22;
        }
        while ( v22 );
        if ( !v22 )
LABEL_35:
          --v23;
        *v23 = 0;
        v9 = v22 != 0 ? 0 : (char *)-2147024774;
      }
      v6 = v9 + 2147024774 != 0 ? v9 : 0;
      if ( (int)v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_3;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    v9 + 2147024774 != 0 ? v9 : 0,
    v28,
    v29,
    v30);
LABEL_4:
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v6,
      v28,
      v29,
      v30);
  }
  else
  {
    v7 = (char *)StreamHelper_Write<int>(*((_DWORD *)this + 12), a3, v3, L"      Link Shift Y: %d", v5);
    v6 = v7;
    if ( (int)v7 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v7,
      v28,
      v29,
      v30);
  }
  return v6;
}
