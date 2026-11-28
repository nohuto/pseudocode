/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4 (-CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z @ 0x698CA9C5 (-OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69C1F220 (-OnFSNotify@CFSFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z @ 0x69C1F32A (-OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496 (-OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z @ 0x69C1F5CE (-OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z @ 0x69C1F67A (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AAEJKPAK@Z @ 0x69C1F6E8 (-OnGetZone@CFSFolderViewCB@@AAEJKPAK@Z.c)
 *     ?OnSFVMGetHelpTopic@CFSFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69C1F768 (-OnSFVMGetHelpTopic@CFSFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 */

int __thiscall CFSFolderViewCB::RealMessage(
        void *ecx0,
        CFSFolderViewCB *this,
        unsigned int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4,
        struct _SFVM_HELPTOPIC_DATA *a5)
{
  struct _GUID v6; // [esp+8h] [ebp-10h]

  if ( a3 > 0x3B )
  {
    switch ( a3 )
    {
      case '?':
        return CFSFolderViewCB::OnSFVMGetHelpTopic(this, (unsigned int)ecx0, a5);
      case 'T':
        return CFSFolderViewCB::OnGetWebViewTasks(this, (unsigned int)ecx0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a5);
      case '^':
        return CFSFolderViewCB::OnGetFolderType(this, (unsigned int)ecx0, (struct _GUID *)a5);
    }
    if ( a3 != 95 )
    {
      if ( a3 == 96 )
      {
        *(_DWORD *)a5->wszHelpFile = 0;
        return -2147467263;
      }
      else
      {
        if ( a3 != 109 )
          return -2147467259;
        return CFSFolderViewCB::OnGetWorkingDirAlloc(
                 this,
                 (unsigned int)ecx0,
                 (unsigned int)ecx0,
                 (unsigned __int16 **)a5);
      }
    }
    *(_QWORD *)&v6.Data1 = *(_QWORD *)a4;
    *(_QWORD *)v6.Data4 = *((_QWORD *)a4 + 1);
    *((_DWORD *)this + 11) = 0;
    CFSFolderViewCB::CommitFolderType(this, v6);
    return 0;
  }
  switch ( a3 )
  {
    case 0x3Bu:
      if ( a4 == (struct _ITEMIDLIST_ABSOLUTE **)1 )
        *(_DWORD *)a5->wszHelpFile = 2;
      return 0;
    case 0x11u:
      return 0;
    case 0xEu:
      return CFSFolderViewCB::OnFSNotify(this, (unsigned int)ecx0, a4, (int)a5);
    case 0x21u:
      return CFSFolderViewCB::OnGetWorkingDir(this, (unsigned int)ecx0, (unsigned int)a4, a5->wszHelpFile);
    case 0x2Fu:
      return 0;
    case 0x36u:
      return CFSFolderViewCB::OnGetEmptyText(this, (unsigned int)ecx0, (int)a4, a5->wszHelpFile);
  }
  if ( a3 != 58 )
    return -2147467259;
  return CFSFolderViewCB::OnGetZone(this, (unsigned int)ecx0, (unsigned int *)a5->wszHelpFile);
}
