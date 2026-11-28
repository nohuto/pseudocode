/*
 * XREFs of ?WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699507D8
 * Callers:
 *     ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0 (-Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ?Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z @ 0x69950860 (-Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge WorkspaceData::WriteIcons@<eax>(
        WorkspaceData *this@<ecx>,
        unsigned int a2@<ebx>,
        struct IStream *a3,
        unsigned __int16 *a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // esi
  IconGridItemWorker *v8; // ecx
  int (__stdcall *v9)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *); // ebx
  void *v10; // eax
  void *v11; // ebx
  const char *v14; // [esp+0h] [ebp-8h]
  const char *v15; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v5 = (void *)StreamHelper_Write<unsigned int>(
                 (int)a4,
                 *((_DWORD *)this + 14),
                 a2,
                 a3,
                 L"      Icon Count: %d",
                 (int)this);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v5,
      (unsigned int)v14,
      v15,
      savedregs);
    return v6;
  }
  else
  {
    v7 = 0;
    if ( *((_DWORD *)this + 14) )
    {
      while ( 1 )
      {
        v8 = *(IconGridItemWorker **)(*((_DWORD *)this + 13) + 4 * v7);
        *((_DWORD *)v8 + 7) = *((_DWORD *)this + 2);
        v9 = **(int (__stdcall ***)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *))v8;
        v10 = (void *)(v9 == IconGridItemWorker::Serialize
                     ? IconGridItemWorker::Serialize(v8, a3, a4)
                     : ((int (__thiscall *)(_DWORD, IconGridItemWorker *, struct IStream *, unsigned __int16 *))v9)(
                         **(_DWORD **)v8,
                         v8,
                         a3,
                         a4));
        v11 = v10;
        if ( (int)v10 < 0 )
          break;
        if ( (unsigned int)++v7 >= *((_DWORD *)this + 14) )
          return 0;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v10,
        a2,
        v14,
        (int)v15);
      return v11;
    }
    else
    {
      return 0;
    }
  }
}
