/*
 * XREFs of ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnailLookupTable@@@Z @ 0x698CE116 (-CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnai.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899 (-_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB (-CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z @ 0x698CDCD5 (-s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CThumbnailLookupTable::InitThumbnailLookupTable(
        int this,
        unsigned int a2,
        const struct _GUID *a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  GUID *v8; // esi
  unsigned __int16 *p_Data2; // esi
  int Instance; // esi
  bool v11; // cl
  int v12; // ecx
  _DWORD *v13; // edi
  void *v15; // [esp+10h] [ebp-20h] BYREF
  void *ppvObj; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD v17[5]; // [esp+18h] [ebp-18h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  ppvObj = a7;
  if ( a7 )
    *a7 = 0;
  *(_DWORD *)(this + 16) = a6;
  if ( !a3 )
    a3 = (const struct _GUID *)a2;
  v8 = &CLSID_SparseMultiImageList;
  if ( (a6 & 2) == 0 )
    v8 = &CLSID_SparseImageList;
  *(_DWORD *)(this + 52) = v8->Data1;
  p_Data2 = &v8->Data2;
  *(_DWORD *)(this + 56) = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  *(_DWORD *)(this + 60) = *(_DWORD *)p_Data2;
  *(_DWORD *)(this + 64) = *((_DWORD *)p_Data2 + 1);
  *(_DWORD *)(this + 40) = a4;
  *(_DWORD *)(this + 44) = a5;
  Instance = CRefCountedCriticalSection_CreateInstance((void **)(this + 48));
  if ( Instance >= 0 )
  {
    Instance = CTLTStore::s_CreateInstance(*(struct ICriticalSection **)(this + 48), (CTLTStore **)(this + 12));
    if ( Instance >= 0 )
    {
      Instance = (int)CThumbnailLookupTable::_CreatePerfectImageList(
                        (CThumbnailLookupTable *)this,
                        a2,
                        a3,
                        &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)(this + 32));
      if ( Instance >= 0 )
      {
        v11 = 0;
        *(_DWORD *)(this + 24) = 1;
        v15 = 0;
        v18 = 0;
        if ( (*(_BYTE *)(this + 16) & 1) != 0
          && CThumbnailLookupTable::_CreateOverlayImageListIfNeeded((CThumbnailLookupTable *)this, a2, 0, 0, &v15) >= 0
          && v15 )
        {
          ++*(_DWORD *)(this + 24);
        }
        Instance = CThumbnailLookupTable::_CreateImageList(
                     (CThumbnailLookupTable *)this,
                     &CLSID_GangImageList,
                     a2,
                     a2,
                     v11,
                     &_GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                     (void **)(this + 28));
        if ( Instance >= 0 )
        {
          v12 = *(_DWORD *)(this + 28);
          v17[0] = *(_DWORD *)(this + 32);
          v17[1] = v15;
          Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD *))(*(_DWORD *)v12 + 12))(
                       *(_DWORD *)(*(_DWORD *)v12 + 12),
                       v12,
                       *(_DWORD *)(this + 24),
                       v17);
          if ( Instance >= 0 )
          {
            v13 = ppvObj;
            if ( ppvObj )
            {
              ppvObj = 0;
              LOBYTE(v18) = 1;
              Instance = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(this + 28))(
                           ***(_DWORD ***)(this + 28),
                           *(_DWORD *)(this + 28),
                           &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           &ppvObj);
              if ( Instance >= 0 )
                *v13 = ppvObj;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
            }
          }
        }
        v18 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
        if ( Instance >= 0 && !*(_DWORD *)(this + 36) )
        {
          ppvObj = 0;
          v18 = 2;
          Instance = SHGetImageList(4, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
          if ( Instance >= 0 )
            Instance = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)ppvObj + 64))(
                         *(_DWORD *)(*(_DWORD *)ppvObj + 64),
                         ppvObj,
                         this + 36,
                         &v15);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(this + 8) = Instance;
  return Instance;
}
