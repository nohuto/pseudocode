/*
 * XREFs of ?RealMessage@CNetFolderViewCB@@UAGJIIJ@Z @ 0x69C60970
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z @ 0x69C60B36 (-_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z.c)
 *     ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AAEJKIPAPAUIStream@@@Z @ 0x69C60B55 (-_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AAEJKIPAPAUIStream@@@Z.c)
 *     ?_OnGetDeferredViewSettings@CNetFolderViewCB@@AAEJKPAUSFVM_DEFERRED_VIEW_SETTINGS@@@Z @ 0x69C60BAA (-_OnGetDeferredViewSettings@CNetFolderViewCB@@AAEJKPAUSFVM_DEFERRED_VIEW_SETTINGS@@@Z.c)
 */

int __userpurge CNetFolderViewCB::RealMessage@<eax>(
        CNetFolderViewCB *a1@<ecx>,
        const struct _GUID *a2@<edi>,
        CNetFolderViewCB *this,
        unsigned int a4,
        DWORD grfMode,
        struct IStream **a6)
{
  void **savedregs; // [esp+0h] [ebp+0h]

  switch ( a4 )
  {
    case 0x1Bu:
      return CNetFolderViewCB::_OnDefViewMode(a1, (unsigned int)a1, (enum FOLDERVIEWMODE *)a6);
    case 0x22u:
      return CNetFolderViewCB::_OnGETCOLSAVESTREAM(this, (unsigned int)a1, grfMode, a6);
    case 0x3Au:
      if ( a6 )
        *a6 = (struct IStream *)1;
      return 0;
    case 0x54u:
      *a6 = 0;
      a6[1] = 0;
      a6[2] = 0;
      Create_IEnumUICommandWithArray(
        (const struct tagWVTASKITEM *)&off_69819B58,
        (struct IUnknown *)this,
        (struct IUnknown *)3,
        0,
        0,
        (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)a6 + 1,
        a2,
        savedregs);
      return 0;
    case 0x5Cu:
      return CNetFolderViewCB::_OnGetDeferredViewSettings(
               a1,
               (unsigned int)a1,
               (struct SFVM_DEFERRED_VIEW_SETTINGS *)a6);
    default:
      return -2147467259;
  }
}
