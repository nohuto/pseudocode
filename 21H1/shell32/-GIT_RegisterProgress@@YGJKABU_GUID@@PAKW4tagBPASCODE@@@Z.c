/*
 * XREFs of ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C2820 (-DoWork@CControlPanelDataWorkItem@@UAGJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AAEJXZ @ 0x6994AE60 (-_OnCollectionStarted@CDefView@@AAEJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9630 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA940 (-DoWork@CMetadataExtractorWorkItem@@UAGJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED3C0 (-DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEEC70 (-DoWork@CReadingPaneHostUpdateWorkItem@@UAGJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEED40 (-DoWork@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GIT_RegisterProgress@<eax>(int a1@<edx>, int a2@<esi>, int *a3, int a4)
{
  int v4; // edi
  int v6; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  void **v8; // [esp+4h] [ebp-10h]
  void *v10; // [esp+Ch] [ebp-8h] BYREF

  v4 = UnMarshalFromGIT((unsigned int)&v10, v7, v8);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           a1,
           a3,
           a2);
    if ( v4 >= 0 )
    {
      if ( a3 )
        v6 = *a3;
      else
        v6 = 0;
      v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)v10 + 24))(
             *(_DWORD *)(*(_DWORD *)v10 + 24),
             v10,
             a1,
             v6,
             1);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v4;
}
