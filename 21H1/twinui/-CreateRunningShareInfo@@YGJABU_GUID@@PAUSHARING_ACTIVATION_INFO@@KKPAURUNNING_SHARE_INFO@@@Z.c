/*
 * XREFs of ?CreateRunningShareInfo@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAURUNNING_SHARE_INFO@@@Z @ 0x1036867E
 * Callers:
 *     ?AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@33@Z @ 0x103682D5 (-AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@3.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 */

int __userpurge CreateRunningShareInfo@<eax>(
        int a1@<edx>,
        unsigned __int16 **a2@<ecx>,
        const struct _GUID *a3,
        struct SHARING_ACTIVATION_INFO *a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct RUNNING_SHARE_INFO *a7)
{
  _WORD *v9; // ecx
  _WORD *v10; // edx
  signed int v12; // esi
  _WORD *v13; // ecx
  _WORD *v14; // edx
  unsigned __int16 *v16; // edx
  _WORD *v17; // ecx
  size_t v20; // [esp-4h] [ebp-14h]
  struct RUNNING_SHARE_INFO *v21; // [esp+0h] [ebp-10h]

  LODWORD(v20) = 52;
  memset(a5, 0, v20);
  a5[4] = *(unsigned __int16 **)(a1 + 4);
  *((_WORD *)a5 + 18) = *(_WORD *)(a1 + 20);
  *a5 = *a2++;
  a5[1] = *a2++;
  a5[2] = *a2;
  a5[3] = a2[1];
  a5[10] = (unsigned __int16 *)a3;
  a5[11] = (unsigned __int16 *)a4;
  v9 = *(_WORD **)(a1 + 24);
  v10 = v9 + 1;
  while ( *v9++ )
    ;
  v12 = _AllocStringWorker<CTCoAllocPolicy>(*(unsigned __int16 **)(a1 + 24), v9 - v10, v9 - v10, a5 + 6);
  if ( v12 < 0 )
    goto LABEL_12;
  v13 = *(_WORD **)(a1 + 32);
  v14 = v13 + 1;
  while ( *v13++ )
    ;
  v12 = _AllocStringWorker<CTCoAllocPolicy>(*(unsigned __int16 **)(a1 + 32), v13 - v14, v13 - v14, a5 + 7);
  if ( v12 < 0 )
    goto LABEL_12;
  v16 = *(unsigned __int16 **)(a1 + 8);
  if ( v16 )
  {
    v17 = *(_WORD **)(a1 + 8);
    while ( *v17++ )
      ;
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v16, v17 - (v16 + 1), v17 - (v16 + 1), a5 + 8);
  }
  if ( v12 < 0 )
LABEL_12:
    FreeRunningShareInfo(v21);
  return v12;
}
