/*
 * XREFs of ?CHomeGroupMachineImage_CreateInstance@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69C61BFB
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0 (-GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CHomeGroupMachineImage@@QAE@XZ @ 0x69C6174E (--0CHomeGroupMachineImage@@QAE@XZ.c)
 */

int __userpurge CHomeGroupMachineImage_CreateInstance@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  char **v5; // ebx
  CHomeGroupMachineImage *v6; // esi
  int v7; // edi
  CHomeGroupMachineImage *v8; // eax
  unsigned int v9; // kr00_4

  v5 = 0;
  v6 = 0;
  v7 = -2147024882;
  *(_DWORD *)a3 = 0;
  v8 = (CHomeGroupMachineImage *)operator new(0x48u);
  if ( v8 )
  {
    v6 = CHomeGroupMachineImage::CHomeGroupMachineImage(v8);
    v5 = (char **)v6;
  }
  if ( v5 )
  {
    v9 = wcslen(a2);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(a2, v9, v9, v5 + 7);
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, CHomeGroupMachineImage *, int, const unsigned __int16 *))v6)(
             **(_DWORD **)v6,
             v6,
             a1,
             a3);
  }
  if ( v5 )
    (*((void (__thiscall **)(_DWORD, char **))*v5 + 2))(*((_DWORD *)*v5 + 2), v5);
  return v7;
}
