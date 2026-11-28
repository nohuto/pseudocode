/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SGJHKPAUIGangImageList@@H_NPAI@Z @ 0x69AC94E0
 * Callers:
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z @ 0x69B0BBEB (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge CThumbnailLookupTable::s_GetTargetImageList@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        signed int a4,
        struct IGangImageList *a5,
        _DWORD *a6,
        bool a7,
        unsigned int *a8)
{
  int v8; // esi
  int i; // edi
  unsigned int v10; // ecx
  bool v11; // bl
  _BYTE v14[4]; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v15; // [esp+20h] [ebp-24h] BYREF
  void *v16; // [esp+24h] [ebp-20h] BYREF
  unsigned int v17[6]; // [esp+28h] [ebp-1Ch] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v8 = 0;
  *a6 = 0;
  if ( a1 > 2 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, int, unsigned int *))(*(_DWORD *)a3 + 20))(
           *(_DWORD *)(*(_DWORD *)a3 + 20),
           a3,
           a2,
           0,
           3,
           v17);
    if ( v8 >= 0 )
    {
      for ( i = 0; i < 3; ++i )
      {
        v10 = v17[i];
        v11 = 1;
        if ( v10 )
        {
          if ( v10 != a1 - 1 )
            goto LABEL_13;
          v16 = 0;
          v18 = 0;
          v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)a3 + 16))(
                 *(_DWORD *)(*(_DWORD *)a3 + 16),
                 a3,
                 v10,
                 &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v16);
          if ( v8 >= 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v16 + 64))(
                   *(_DWORD *)(*(_DWORD *)v16 + 64),
                   v16,
                   &v15,
                   v14);
            if ( v8 >= 0 )
              v11 = (int)v15 > a4;
          }
          v18 = -1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
          if ( v11 )
          {
LABEL_13:
            *a6 = v17[i];
            return v8;
          }
        }
        if ( v8 < 0 )
          return v8;
      }
    }
  }
  return v8;
}
