/*
 * XREFs of ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0
 * Callers:
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899 (-_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge CreateImageList@<eax>(
        int a1@<edx>,
        const IID *a2@<ecx>,
        const struct _GUID *a3,
        unsigned __int8 a4,
        signed int a5,
        signed int a6,
        int a7,
        int a8,
        _DWORD *a9,
        const struct _GUID *a10,
        void **a11)
{
  HRESULT Instance; // esi
  int v12; // edi
  signed int v13; // edx
  unsigned __int16 *v15; // [esp+0h] [ebp-30h]
  const struct _GUID *v16; // [esp+0h] [ebp-30h]
  const struct _GUID *v17; // [esp+4h] [ebp-2Ch]
  void *ppv[5]; // [esp+1Ch] [ebp-14h] BYREF

  ppv[0] = 0;
  *a9 = 0;
  ppv[4] = 0;
  Instance = ImageList_CoCreateInstance(a2, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  if ( Instance >= 0 )
  {
    v12 = a4 + 196640;
    if ( IsBiDiLocalizedSystemEx(v15) || (GetThreadUILanguage(), IsBiDiLocale((unsigned int)v16)) )
      v12 |= 0x40000u;
    v13 = a6;
    if ( a5 > a6 )
      v13 = a5;
    Instance = (*(int (__thiscall **)(_DWORD, void *, int, const struct _GUID *, int, signed int, int))(*(_DWORD *)ppv[0] + 164))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 164),
                 ppv[0],
                 a1,
                 a3,
                 v12,
                 v13,
                 a7);
    if ( Instance >= 0 )
    {
      if ( !IsEqualGUID(v16, v17) )
        Instance = (*(int (__thiscall **)(_DWORD, void *, signed int))(*(_DWORD *)ppv[0] + 76))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 76),
                     ppv[0],
                     a5);
      if ( Instance >= 0 )
        Instance = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))ppv[0])(**(_DWORD **)ppv[0], ppv[0], a8, a9);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
