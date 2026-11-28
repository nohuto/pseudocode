/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PAI12PAPAK22@Z @ 0x69BD1AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YGJKKPAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69BD077B (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YGJKKPAPAUINDIVIDUAL_CONFLI.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_ITEM_METADATA@@@Z @ 0x69BD4FB3 (-_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_I.c)
 *     _SafeFreeConflictItemMetadata@4 @ 0x69BD6AC5 (_SafeFreeConflictItemMetadata@4.c)
 */

int __stdcall CConflictInterrupt::GetConflictFilterMapping(
        void *a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        LPVOID *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  unsigned int v9; // edi
  int v10; // ecx
  int v11; // esi
  unsigned int v12; // ebx
  void **i; // esi
  CConflictInterrupt *v14; // ecx
  void *v15; // ecx
  _DWORD *v16; // eax
  _DWORD *v17; // eax
  void *v18; // ecx
  CConflictInterrupt *v19; // ecx
  _DWORD *v20; // esi
  _DWORD *v21; // eax
  unsigned int v23; // [esp+0h] [ebp-A8h]
  unsigned int v24; // [esp+0h] [ebp-A8h]
  unsigned int v25; // [esp+0h] [ebp-A8h]
  unsigned int v26; // [esp+0h] [ebp-A8h]
  unsigned int v27; // [esp+0h] [ebp-A8h]
  void **v28; // [esp+4h] [ebp-A4h]
  void **v29; // [esp+4h] [ebp-A4h]
  void **v30; // [esp+4h] [ebp-A4h]
  void **v31; // [esp+4h] [ebp-A4h]
  void **v32; // [esp+4h] [ebp-A4h]
  int v33; // [esp+30h] [ebp-78h]
  unsigned int v34; // [esp+34h] [ebp-74h]
  LPVOID v35; // [esp+38h] [ebp-70h] BYREF
  LPVOID v36; // [esp+3Ch] [ebp-6Ch] BYREF
  LPVOID pv; // [esp+40h] [ebp-68h] BYREF
  void *v38; // [esp+44h] [ebp-64h] BYREF
  char v39; // [esp+4Bh] [ebp-5Dh]
  void *v40; // [esp+4Ch] [ebp-5Ch] BYREF
  _DWORD v41[8]; // [esp+50h] [ebp-58h] BYREF
  _DWORD v42[8]; // [esp+70h] [ebp-38h] BYREF
  unsigned int v43; // [esp+90h] [ebp-18h] BYREF
  struct IFileOperationConflictItemsMetadata *v44[4]; // [esp+94h] [ebp-14h] BYREF
  int v45; // [esp+A4h] [ebp-4h]

  *a3 = 0;
  *a5 = 0;
  v40 = a1;
  *a7 = 0;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  v9 = 0;
  v10 = *((_DWORD *)v40 + 6);
  pv = 0;
  v35 = 0;
  v36 = 0;
  v34 = 0;
  v33 = 0;
  v11 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v10 + 12))(
          *(_DWORD *)(*(_DWORD *)v10 + 12),
          v10,
          &v43);
  if ( v11 < 0 )
    goto LABEL_44;
  v44[0] = 0;
  v12 = v43 >> 1;
  v45 = 0;
  v11 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IFileOperationConflictItemsMetadata **))v40 + 6))(
          ***((_DWORD ***)v40 + 6),
          *((_DWORD *)v40 + 6),
          &_GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          v44);
  if ( v11 >= 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v38 = (void *)(8 * v12);
        v11 = ULongLongToULong(8LL * v12, (unsigned int *)&v40);
        if ( v11 >= 0 )
        {
          v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&pv, (unsigned int)v40), v23, v28);
          if ( v11 >= 0 )
          {
            v11 = ULongLongToULong(__PAIR64__((unsigned __int64)v12 >> 29, (unsigned int)v38), (unsigned int *)&v40);
            if ( v11 >= 0 )
            {
              v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&v35, (unsigned int)v40), v24, v29);
              if ( v11 >= 0 )
              {
                v11 = ULongLongToULong(4LL * v12, (unsigned int *)&v38);
                if ( v11 >= 0 )
                {
                  v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&v36, (unsigned int)v38), v25, v30);
                  if ( v11 >= 0 )
                  {
                    for ( i = 0; (unsigned int)i < v12; i = (void **)((char *)i + 1) )
                    {
                      v40 = 0;
                      v39 = 0;
                      if ( CConflictInterrupt::_GetItemMetadata(
                             (CConflictInterrupt *)v41,
                             2 * (_DWORD)i,
                             v44[0],
                             (struct CONFLICT_ITEM_METADATA *)v41) < 0 )
                        goto LABEL_23;
                      v40 = (void *)v41[6];
                      if ( CConflictInterrupt::_GetItemMetadata(
                             v14,
                             2 * (_DWORD)i + 1,
                             v44[0],
                             (struct CONFLICT_ITEM_METADATA *)v42) >= 0 )
                      {
                        if ( v41[0] != v42[0] || v41[1] != v42[1] || v41[2] != v42[2] || (v39 = 1, v41[3] != v42[3]) )
                          v39 = 0;
                        SafeFreeConflictItemMetadata(v42);
                      }
                      SafeFreeConflictItemMetadata(v41);
                      if ( v39 )
                      {
                        v15 = v40;
                        *((_DWORD *)v36 + (_DWORD)i) = -1;
                        v16 = v35;
                        *((_DWORD *)v35 + 2 * v9 + 1) = v15;
                        v16[2 * v9++] = i;
                      }
                      else
                      {
LABEL_23:
                        v17 = pv;
                        v18 = v40;
                        *((_DWORD *)pv + 2 * v34 + 1) = v40;
                        v17[2 * v34] = i;
                        *((_DWORD *)v36 + (_DWORD)i) = v34;
                        v33 += v18 != 0;
                        ++v34;
                      }
                    }
                    v11 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v34, (void *)v12, v9, i, &pv);
                    if ( v11 >= 0 )
                      v11 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(
                              v9,
                              (void *)v12,
                              v9,
                              (void **)v11,
                              &v35);
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v11 = -2147024809;
      }
    }
    else
    {
      v34 = v12;
      v11 = ULongLongToULong(8LL * v12, (unsigned int *)&v38);
      v40 = (void *)v11;
      if ( v11 >= 0 )
      {
        v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&pv, (unsigned int)v38), v23, v28);
        v40 = (void *)v11;
        if ( v11 >= 0 )
        {
          v11 = ULongLongToULong(0LL, (unsigned int *)&v38);
          v40 = (void *)v11;
          if ( v11 >= 0 )
          {
            v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&v35, (unsigned int)v38), v26, v31);
            v40 = (void *)v11;
            if ( v11 >= 0 )
            {
              v11 = ULongLongToULong(4LL * v12, (unsigned int *)&v38);
              v40 = (void *)v11;
              if ( v11 >= 0 )
              {
                v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, v11, __PAIR64__(&v36, (unsigned int)v38), v27, v32);
                v40 = (void *)v11;
              }
            }
          }
        }
      }
      v9 = 0;
      if ( v11 >= 0 )
      {
        v38 = 0;
        if ( v12 )
        {
          v20 = pv;
          do
          {
            v21 = v36;
            v20[2 * v9] = v9;
            v21[v9] = v9;
            if ( CConflictInterrupt::_GetItemMetadata(v19, 2 * v9, v44[0], (struct CONFLICT_ITEM_METADATA *)v42) < 0 )
              v19 = 0;
            else
              v19 = (CConflictInterrupt *)v42[6];
            v20[2 * v9 + 1] = v19;
            v33 += v19 != 0;
            ++v9;
          }
          while ( v9 < v12 );
          v11 = (int)v40;
          v9 = 0;
        }
        else
        {
          v9 = (unsigned int)v38;
        }
      }
    }
  }
  v45 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v44);
  if ( v11 < 0 )
  {
LABEL_44:
    CoTaskMemFree(pv);
    CoTaskMemFree(v35);
    CoTaskMemFree(v36);
  }
  else
  {
    *a3 = pv;
    *a4 = v34;
    *a5 = v35;
    *a6 = v9;
    *a7 = v36;
    *a8 = v12;
    *a9 = v33;
  }
  return v11;
}
