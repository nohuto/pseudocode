/*
 * XREFs of ?Validate@DesktopData@@UAGJPAGIPA_N@Z @ 0x69938EB0
 * Callers:
 *     ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0 (-Validate@DesktopDictionary@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Validate@WorkspaceData@@UAGJPAGIPA_N@Z @ 0x69938FE0 (-Validate@WorkspaceData@@UAGJPAGIPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

void *__stdcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int16 *a3, bool *a4)
{
  int v4; // ebx
  unsigned __int16 *v5; // edi
  DesktopData *v6; // ecx
  WorkspaceData *v7; // ecx
  int (__stdcall *v8)(WorkspaceData *__hidden, unsigned __int16 *, unsigned int, bool *); // eax
  void *v9; // eax
  char v11; // al
  unsigned int v12; // edx
  int v13; // eax
  DesktopData *v14; // eax
  int v15; // edx
  int v16; // ecx
  _DWORD *v17; // eax
  int v18; // esi
  unsigned int v19; // [esp+0h] [ebp-14h]
  unsigned int v20; // [esp+0h] [ebp-14h]
  unsigned int v21; // [esp+0h] [ebp-14h]
  unsigned int v22; // [esp+0h] [ebp-14h]
  unsigned int v23; // [esp+0h] [ebp-14h]
  bool *v24; // [esp+4h] [ebp-10h]
  const char *v25; // [esp+4h] [ebp-10h]
  const char *v26; // [esp+4h] [ebp-10h]
  const char *v27; // [esp+4h] [ebp-10h]
  const char *v28; // [esp+4h] [ebp-10h]
  int v29; // [esp+8h] [ebp-Ch]
  int v30; // [esp+8h] [ebp-Ch]
  int v31; // [esp+8h] [ebp-Ch]
  int v32; // [esp+8h] [ebp-Ch]
  void *v33; // [esp+Ch] [ebp-8h]

  v4 = 0;
  v5 = (unsigned __int16 *)a4;
  *a4 = 1;
  v6 = (DesktopData *)*((_DWORD *)this + 13);
  if ( !*((_DWORD *)this + 3) )
  {
    if ( !v6 && !*((_DWORD *)this + 9) )
      goto LABEL_4;
    v18 = FailValidation(a3, (unsigned __int16 *)a4, v19, v24);
    if ( v18 >= 0 )
      return (void *)v18;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)v18,
      v20,
      v25,
      v29);
    return (void *)v18;
  }
  if ( !v6 )
  {
    v18 = FailValidation(a3, (unsigned __int16 *)a4, v19, v24);
    if ( v18 >= 0 )
      return (void *)v18;
    goto LABEL_30;
  }
  if ( !*((_DWORD *)this + 9) )
  {
    v18 = FailValidation(a3, (unsigned __int16 *)a4, v19, v24);
    if ( v18 >= 0 )
      return (void *)v18;
    goto LABEL_30;
  }
  if ( v6 != this )
  {
    v11 = 0;
    v12 = 0;
    v5 = (unsigned __int16 *)a4;
    if ( *(_DWORD *)(*((_DWORD *)this + 2) + 36) )
    {
      while ( 1 )
      {
        v13 = *((_DWORD *)this + 2);
        if ( v12 >= *(_DWORD *)(v13 + 36) )
          break;
        v14 = *(DesktopData **)(*(_DWORD *)(v13 + 32) + 4 * v12);
        if ( v14 != v6 && *((_DWORD *)v14 + 13) && *((DesktopData **)v14 + 13) == v6 )
        {
          v11 = 1;
          goto LABEL_21;
        }
        if ( ++v12 >= *(_DWORD *)(*((_DWORD *)this + 2) + 36) )
        {
          v11 = 0;
          goto LABEL_21;
        }
      }
      v18 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x80070057,
        v19,
        (const char *)v24,
        v29);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x80070057,
        v21,
        v26,
        v30);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (void *)0x80070057,
        v22,
        v27,
        v31);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (void *)0x80070057,
        v23,
        v28,
        v32);
      goto LABEL_30;
    }
LABEL_21:
    if ( !v11 )
    {
      v18 = FailValidation(a3, (unsigned __int16 *)a4, v19, v24);
      if ( v18 >= 0 )
        return (void *)v18;
      goto LABEL_30;
    }
    v15 = *((_DWORD *)v6 + 6);
    v16 = 0;
    if ( *((int *)this + 6) > 0 )
    {
      v17 = (_DWORD *)*((_DWORD *)this + 9);
      while ( *v17 < v15 || *v17 == -1 )
      {
        ++v16;
        ++v17;
        if ( v16 >= *((_DWORD *)this + 6) )
          goto LABEL_4;
      }
      v18 = FailValidation(a3, (unsigned __int16 *)a4, v19, v24);
      if ( v18 >= 0 )
        return (void *)v18;
      goto LABEL_30;
    }
  }
LABEL_4:
  if ( *((_DWORD *)this + 6) > 0x10u )
  {
    v18 = FailValidation(a3, v5, v19, v24);
    if ( v18 >= 0 )
      return (void *)v18;
    goto LABEL_30;
  }
  if ( !*((_DWORD *)this + 6) )
    return 0;
  while ( 1 )
  {
    v7 = *(WorkspaceData **)(*((_DWORD *)this + 5) + 4 * v4);
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 2);
    v8 = *(int (__stdcall **)(WorkspaceData *__hidden, unsigned __int16 *, unsigned int, bool *))(*(_DWORD *)v7 + 8);
    v9 = (void *)(v8 == WorkspaceData::Validate
                ? WorkspaceData::Validate(v7, a2, (unsigned int)a3, (bool *)v5)
                : ((int (__thiscall *)(int (__stdcall *)(WorkspaceData *__hidden, unsigned __int16 *, unsigned int, bool *), WorkspaceData *, unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))v8)(
                    v8,
                    v7,
                    a2,
                    a3,
                    v5));
    v33 = v9;
    if ( (int)v9 < 0 )
      break;
    if ( *(_BYTE *)v5 )
    {
      if ( (unsigned int)++v4 < *((_DWORD *)this + 6) )
        continue;
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v9,
    v19,
    (const char *)v24,
    v29);
  return v33;
}
