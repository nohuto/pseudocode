/*
 * XREFs of ?ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z @ 0x69A5E4D0
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _HIMAGELIST_QueryInterface@12 @ 0x69955260 (_HIMAGELIST_QueryInterface@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall ImageList_GetMirrored(struct _IMAGELIST *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppv; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  *a2 = 0;
  ppv = 0;
  v6 = 0;
  v3 = HIMAGELIST_QueryInterface(a1, &_GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &ppv);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD *))(*(_DWORD *)ppv + 28))(
           *(_DWORD *)(*(_DWORD *)ppv + 28),
           ppv,
           &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           a2);
  v6 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v3;
}
