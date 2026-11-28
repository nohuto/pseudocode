/*
 * XREFs of ?_CreateMinimalImageList@CThumbnailLookupTable@@AAEJABU_GUID@@H0PAPAX@Z @ 0x69AC9232
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CThumbnailLookupTable::_CreateMinimalImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Instance; // esi
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  *a5 = 0;
  ppv[4] = 0;
  Instance = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int, int, int))(*(_DWORD *)ppv[0] + 164))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 164),
                 ppv[0],
                 a3,
                 a3,
                 32,
                 1,
                 1);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv[0] + 76))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 76),
                   ppv[0],
                   1);
      if ( Instance >= 0 )
        Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0])(
                     **(_DWORD **)ppv[0],
                     ppv[0],
                     &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     a5);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
