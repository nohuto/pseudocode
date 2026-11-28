/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QAEPBGXZ @ 0x69C30F1E
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

const unsigned __int16 *__usercall IndividualConflictsDialogHWNDElement::GetDiscoveringString@<eax>(
        IndividualConflictsDialogHWNDElement *this@<ecx>,
        int a2@<edi>)
{
  void **v2; // esi
  int v3; // ecx
  int v4; // eax
  HRESULT v5; // eax

  v2 = (void **)((char *)this + 296);
  if ( !*((_DWORD *)this + 74) )
  {
    CoTaskMemFree(0);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(g_hinst, a2, v3, ResourceStringAllocCopyExCoAlloc, v3, v2);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          41,
          (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v4);
      CoTaskMemFree(*v2);
      v5 = SHStrDupW(&pszSubIdList, (LPWSTR *)v2);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            42,
            (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v5);
        *v2 = 0;
      }
    }
  }
  return (const unsigned __int16 *)*v2;
}
