/*
 * XREFs of ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C2820 (-DoWork@CControlPanelDataWorkItem@@UAGJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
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

int __userpurge GIT_UnregisterProgress@<eax>(int a1@<edx>, unsigned int a2, const struct _GUID *a3, unsigned int a4)
{
  int v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  void *v9; // [esp+8h] [ebp-8h] BYREF

  v5 = UnMarshalFromGIT((unsigned int)&v9, v7, v8);
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, unsigned int, int))(*(_DWORD *)v9 + 24))(
      *(_DWORD *)(*(_DWORD *)v9 + 24),
      v9,
      a1,
      a2,
      2);
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           a1,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v5;
}
