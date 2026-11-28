/*
 * XREFs of ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z @ 0x69BB35C1 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69BB36D1 (-OnGetHelpTopic@CResultsFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     ?OnMergeMenu@CResultsFolderViewCB@@AAEJKPAU_QCMINFO@@@Z @ 0x69BB375D (-OnMergeMenu@CResultsFolderViewCB@@AAEJKPAU_QCMINFO@@@Z.c)
 *     ?RemoveAll@CResultsFolder@@UAGJXZ @ 0x69BB3C20 (-RemoveAll@CResultsFolder@@UAGJXZ.c)
 */

int __userpurge CResultsFolderViewCB::RealMessage@<eax>(
        CResultsFolderViewCB *a1@<ecx>,
        const struct _GUID *a2@<edi>,
        struct IUnknown *this,
        unsigned int a4,
        DWORD cchPath,
        struct _QCMINFO *a6)
{
  IUnknown_vtbl *v7; // esi
  void **savedregs; // [esp+0h] [ebp+0h]

  switch ( a4 )
  {
    case 1u:
      return CResultsFolderViewCB::OnMergeMenu(a1, (unsigned int)a1, a6);
    case 0x10u:
      v7 = this[10].__vftable;
      CResultsFolder::RemoveAll((CResultsFolder *)&v7[2].Release);
      v7[7].AddRef = 0;
      return 0;
    case 0x1Bu:
      a6->hmenu = (HMENU)4;
      return 0;
    case 0x21u:
      return CResultsFolderViewCB::OnGETWORKINGDIR(
               (CResultsFolderViewCB *)this,
               (unsigned int)a1,
               cchPath,
               (unsigned __int16 *)a6);
    case 0x3Fu:
      return CResultsFolderViewCB::OnGetHelpTopic(a1, (unsigned int)a1, (struct _SFVM_HELPTOPIC_DATA *)a6);
    case 0x4Eu:
      a6->hmenu = (HMENU)((int)a6->hmenu | 0x80000);
      return 0;
  }
  if ( a4 != 84 )
    return -2147467259;
  a6->hmenu = 0;
  a6->indexMenu = 0;
  a6->idCmdFirst = 0;
  Create_IEnumUICommandWithArray(
    (const struct tagWVTASKITEM *)&off_69815280,
    this,
    (struct IUnknown *)1,
    0,
    0,
    (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
    (void **)&a6->hmenu,
    a2,
    savedregs);
  return 0;
}
