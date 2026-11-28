/*
 * XREFs of ?_ResetAggregateImageList@CThumbnailLookupTable@@AAEJPAUIAggregateImageList@@H@Z @ 0x698CCD6E
 * Callers:
 *     ?_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z @ 0x698CD1CB (-_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z @ 0x698CDED0 (-_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_ResetAggregateImageList(
        CThumbnailLookupTable *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v3; // esi
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, struct IAggregateImageList *, unsigned int, int, unsigned int))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         a3,
         1,
         a3);
  if ( v3 >= 0 )
  {
    v5[0] = 0;
    v5[4] = 0;
    v3 = (*(int (__thiscall **)(_DWORD, struct IAggregateImageList *, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           1,
           &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           v5);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int))(*(_DWORD *)v5[0] + 152))(
             *(_DWORD *)(*(_DWORD *)v5[0] + 152),
             v5[0],
             a3,
             a3,
             1);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  }
  return v3;
}
