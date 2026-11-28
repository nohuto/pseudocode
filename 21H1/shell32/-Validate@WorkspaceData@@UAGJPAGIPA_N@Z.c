/*
 * XREFs of ?Validate@WorkspaceData@@UAGJPAGIPA_N@Z @ 0x69938FE0
 * Callers:
 *     ?Validate@DesktopData@@UAGJPAGIPA_N@Z @ 0x69938EB0 (-Validate@DesktopData@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z @ 0x69939090 (-Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UAGJPAGIPA_N@Z @ 0x69939130 (-Validate@GridWorkspaceWorker@@UAGJPAGIPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

void *__userpurge WorkspaceData::Validate@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        WorkspaceData *this,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        bool *a6)
{
  int (__stdcall *v6)(GridWorkspaceWorker *__hidden, unsigned __int16 *, unsigned int, bool *); // edi
  void *v7; // eax
  void *v8; // edi
  int v9; // edi
  IconGridItemWorker *v10; // ecx
  int (__stdcall *v11)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned int, bool *); // eax
  void *v12; // eax
  void *v14; // eax
  void *v15; // esi
  GridWorkspaceWorker *v16; // [esp-18h] [ebp-20h]
  unsigned int v18; // [esp+0h] [ebp-8h]
  unsigned int v19; // [esp+0h] [ebp-8h]
  bool *v20; // [esp+4h] [ebp-4h]
  void *v21; // [esp+4h] [ebp-4h]
  const char *v22; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *((_DWORD *)this + 14) > 0x1000u )
  {
    v14 = (void *)FailValidation(a5, (unsigned __int16 *)a6, v18, v20);
    v15 = v14;
    if ( (int)v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v14,
        v19,
        v22,
        savedregs);
    return v15;
  }
  else
  {
    v6 = *(int (__stdcall **)(GridWorkspaceWorker *__hidden, unsigned __int16 *, unsigned int, bool *))(*((_DWORD *)this + 3) + 8);
    v16 = (WorkspaceData *)((char *)this + 12);
    if ( v6 == GridWorkspaceWorker::Validate )
      v7 = (void *)GridWorkspaceWorker::Validate(v16, a4, (unsigned int)a5, a6);
    else
      v7 = (void *)((int (__thiscall *)(int (__stdcall *)(GridWorkspaceWorker *__hidden, unsigned __int16 *, unsigned int, bool *), GridWorkspaceWorker *, unsigned __int16 *, unsigned __int16 *, bool *))v6)(
                     v6,
                     v16,
                     a4,
                     a5,
                     a6);
    v8 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v7,
        a2,
        a1,
        v18);
      return v8;
    }
    else if ( *a6 && (v9 = 0, *((_DWORD *)this + 14)) )
    {
      while ( 1 )
      {
        v10 = *(IconGridItemWorker **)(*((_DWORD *)this + 13) + 4 * v9);
        *((_DWORD *)v10 + 7) = *((_DWORD *)this + 2);
        v11 = *(int (__stdcall **)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned int, bool *))(*(_DWORD *)v10 + 8);
        v12 = (void *)(v11 == IconGridItemWorker::Validate
                     ? IconGridItemWorker::Validate(v10, a4, (unsigned int)a5, a6)
                     : ((int (__thiscall *)(int (__stdcall *)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned int, bool *), IconGridItemWorker *, unsigned __int16 *, unsigned __int16 *, bool *))v11)(
                         v11,
                         v10,
                         a4,
                         a5,
                         a6));
        v21 = v12;
        if ( (int)v12 < 0 )
          break;
        if ( *a6 && (unsigned int)++v9 < *((_DWORD *)this + 14) )
          continue;
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v12,
        a2,
        a1,
        v18);
      return v21;
    }
    else
    {
      return 0;
    }
  }
}
