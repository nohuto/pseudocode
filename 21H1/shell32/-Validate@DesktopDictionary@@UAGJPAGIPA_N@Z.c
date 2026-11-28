/*
 * XREFs of ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?Validate@DesktopData@@UAGJPAGIPA_N@Z @ 0x69938EB0 (-Validate@DesktopData@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@IconNameTable@@UAGJPAGIPA_N@Z @ 0x699391C0 (-Validate@IconNameTable@@UAGJPAGIPA_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

int __stdcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  bool *v4; // ecx
  unsigned __int16 *v5; // esi
  unsigned int v6; // eax
  struct WorkspaceData *v7; // edx
  int (__stdcall *v8)(DesktopData *__hidden, unsigned __int16 *, unsigned int, bool *); // eax
  void *v9; // eax
  int v10; // esi
  int (__stdcall *v11)(IconNameTable *__hidden, unsigned __int16 *, unsigned int, bool *); // esi
  unsigned int v12; // ecx
  int v13; // eax
  DesktopData *v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  void *Workspace; // eax
  int v18; // eax
  int (__stdcall *v19)(DesktopData *__hidden, unsigned __int16 *, unsigned int, bool *); // esi
  void *v20; // eax
  int result; // eax
  DesktopData *v22; // [esp-10h] [ebp-44h]
  IconNameTable *v23; // [esp-10h] [ebp-44h]
  unsigned int v24; // [esp+0h] [ebp-34h]
  unsigned int v25; // [esp+0h] [ebp-34h]
  unsigned int v26; // [esp+0h] [ebp-34h]
  unsigned int v27; // [esp+0h] [ebp-34h]
  bool *v28; // [esp+4h] [ebp-30h]
  const char *v29; // [esp+4h] [ebp-30h]
  const char *v30; // [esp+4h] [ebp-30h]
  const char *v31; // [esp+4h] [ebp-30h]
  int v32; // [esp+8h] [ebp-2Ch]
  int v33; // [esp+8h] [ebp-2Ch]
  int v34; // [esp+8h] [ebp-2Ch]
  int v35; // [esp+8h] [ebp-2Ch]
  int v36; // [esp+Ch] [ebp-28h]
  DesktopData *v37; // [esp+14h] [ebp-20h]
  unsigned int v38; // [esp+18h] [ebp-1Ch]
  int v39; // [esp+1Ch] [ebp-18h]
  unsigned int v40; // [esp+20h] [ebp-14h]
  struct WorkspaceData *v41; // [esp+2Ch] [ebp-8h] BYREF

  v4 = a4;
  v5 = a2;
  *a4 = 1;
  v6 = *((_DWORD *)this + 9);
  if ( v6 )
  {
    if ( v6 > 0x100 )
    {
      v9 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v24, v28);
      v10 = (int)v9;
      if ( (int)v9 >= 0 )
        goto LABEL_29;
    }
    else
    {
      *((_BYTE *)this + 17) = 0;
      v7 = 0;
      v41 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v7 >= *((_DWORD *)this + 9) )
        {
          v10 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (void *)0x80070057,
            v24,
            (const char *)v28,
            v32);
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (void *)0x80070057,
            v25,
            v29,
            v33);
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (void *)0x80070057,
            v26,
            v30,
            v34);
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (void *)0x80070057,
            v27,
            v31,
            v35);
          goto LABEL_29;
        }
        v22 = *(DesktopData **)(*((_DWORD *)this + 8) + 4 * (_DWORD)v7);
        *((_DWORD *)v22 + 2) = this;
        v8 = *(int (__stdcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned int, bool *))(*(_DWORD *)v22 + 8);
        if ( v8 == DesktopData::Validate )
          v9 = (void *)DesktopData::Validate(v22, v5, (unsigned int)a3, v4);
        else
          v9 = (void *)((int (__thiscall *)(int (__stdcall *)(DesktopData *__hidden, unsigned __int16 *, unsigned int, bool *), DesktopData *, unsigned __int16 *, unsigned __int16 *, bool *))v8)(
                         v8,
                         v22,
                         v5,
                         a3,
                         v4);
        v10 = (int)v9;
        if ( (int)v9 < 0 )
          goto LABEL_33;
        v4 = a4;
        if ( !*a4 )
          goto LABEL_28;
        v7 = (struct WorkspaceData *)((char *)v41 + 1);
        v41 = v7;
        if ( (unsigned int)v7 >= *((_DWORD *)this + 9) )
          break;
        v5 = a2;
      }
      v9 = DesktopDictionary::WriteIconNameTable(this, 0, 0);
      v10 = (int)v9;
      if ( (int)v9 >= 0 )
      {
        v11 = *(int (__stdcall **)(IconNameTable *__hidden, unsigned __int16 *, unsigned int, bool *))(*((_DWORD *)this + 2) + 8);
        v23 = (DesktopDictionary *)((char *)this + 8);
        v9 = (void *)(v11 == IconNameTable::Validate
                    ? IconNameTable::Validate(v23, a2, (unsigned int)a3, a4)
                    : ((int (__thiscall *)(int (__stdcall *)(IconNameTable *__hidden, unsigned __int16 *, unsigned int, bool *), IconNameTable *, unsigned __int16 *, unsigned __int16 *, bool *))v11)(
                        v11,
                        v23,
                        a2,
                        a3,
                        a4));
        v10 = (int)v9;
        if ( (int)v9 >= 0 )
        {
          if ( *a4 )
          {
            v12 = 0;
            v13 = *((_DWORD *)this + 5);
            *((_BYTE *)this + 17) = 1;
            v36 = v13;
            v40 = 0;
            if ( *((_DWORD *)this + 9) )
            {
              while ( 1 )
              {
                v14 = *(DesktopData **)(*((_DWORD *)this + 8) + 4 * v12);
                v15 = 0;
                v37 = v14;
                v39 = 0;
                if ( *((_DWORD *)v14 + 8) )
                  break;
                v16 = 0;
                v38 = 0;
                if ( !*((_DWORD *)v14 + 6) )
                  goto LABEL_20;
                while ( 1 )
                {
                  v41 = 0;
                  Workspace = (void *)DesktopData::GetWorkspace(v14, v16, &v41);
                  v10 = (int)Workspace;
                  if ( (int)Workspace < 0 )
                    break;
                  v15 = *((_DWORD *)v41 + 14) + v39;
                  v16 = v38 + 1;
                  v14 = v37;
                  v39 = v15;
                  v38 = v16;
                  if ( v16 >= *((_DWORD *)v37 + 6) )
                    goto LABEL_20;
                }
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  Workspace,
                  v24,
                  (const char *)v28,
                  v32);
                v18 = 0;
LABEL_21:
                if ( v10 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                    (void *)v10,
                    v24,
                    (const char *)v28,
                    v32);
                  goto LABEL_29;
                }
                if ( v18 != v36 )
                {
                  v20 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v24, v28);
                  v10 = (int)v20;
                  if ( (int)v20 >= 0 )
                    goto LABEL_29;
LABEL_44:
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                    v20,
                    v24,
                    (const char *)v28,
                    v32);
                  goto LABEL_29;
                }
                v19 = *(int (__stdcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned int, bool *))(*(_DWORD *)v37 + 8);
                if ( v19 == DesktopData::Validate )
                  v20 = (void *)DesktopData::Validate(v37, a2, (unsigned int)a3, a4);
                else
                  v20 = (void *)((int (__thiscall *)(_DWORD, DesktopData *, unsigned __int16 *, unsigned __int16 *, bool *))v19)(
                                  *(_DWORD *)(*(_DWORD *)v37 + 8),
                                  v37,
                                  a2,
                                  a3,
                                  a4);
                v10 = (int)v20;
                if ( (int)v20 < 0 )
                  goto LABEL_44;
                if ( *a4 )
                {
                  v12 = v40 + 1;
                  v40 = v12;
                  if ( v12 < *((_DWORD *)this + 9) )
                    continue;
                }
                goto LABEL_28;
              }
              v15 = *((_DWORD *)v14 + 10);
LABEL_20:
              v18 = v15;
              v10 = 0;
              goto LABEL_21;
            }
          }
          goto LABEL_28;
        }
      }
    }
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      v9,
      v24,
      (const char *)v28,
      v32);
    goto LABEL_29;
  }
LABEL_28:
  v10 = 0;
LABEL_29:
  result = v10;
  *((_BYTE *)this + 17) = 0;
  return result;
}
