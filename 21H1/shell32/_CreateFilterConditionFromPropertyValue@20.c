/*
 * XREFs of _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69BE72E0 (-GetValue@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 */

HRESULT __fastcall CreateFilterConditionFromPropertyValue(void *a1, int a2, int a3, IID *a4, void **a5)
{
  HRESULT Instance; // ebx
  _DWORD **v6; // edi
  enum tagCONDITION_OPERATION v7; // ecx
  BOOL v8; // eax
  struct ICondition ***v9; // esi
  int v10; // ecx
  int v11; // ecx
  void *v12; // edi
  unsigned int v13; // eax
  int v14; // edi
  void *v15; // eax
  const unsigned __int16 *v17; // [esp+0h] [ebp-7Ch]
  struct IFilterCondition **v18; // [esp+4h] [ebp-78h]
  void *p; // [esp+18h] [ebp-64h] BYREF
  HDPA hdpa; // [esp+1Ch] [ebp-60h] BYREF
  LPVOID pv; // [esp+20h] [ebp-5Ch] BYREF
  void *v22; // [esp+24h] [ebp-58h] BYREF
  struct tagPROPVARIANT v23; // [esp+28h] [ebp-54h] BYREF
  PROPVARIANT pvar; // [esp+40h] [ebp-3Ch] BYREF
  struct _tagpropertykey v25; // [esp+50h] [ebp-2Ch] BYREF
  int cItemGrow[5]; // [esp+64h] [ebp-18h] BYREF
  int v27; // [esp+78h] [ebp-4h]

  *(_DWORD *)&v23.vt = a2;
  p = a1;
  Instance = (*(int (__thiscall **)(_DWORD, void *, ULONG *))(*(_DWORD *)a1 + 12))(
               *(_DWORD *)(*(_DWORD *)a1 + 12),
               a1,
               &v23.decVal.Hi32);
  if ( Instance >= 0 )
  {
    memset(&v25, 0, 16);
    v6 = *(_DWORD ***)&v23.vt;
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *))(**(_DWORD **)&v23.vt + 20))(
                 *(_DWORD *)(**(_DWORD **)&v23.vt + 20),
                 *(_DWORD *)&v23.vt,
                 &v25);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *, _DWORD, LPVOID *))(*(_DWORD *)p + 88))(
                   *(_DWORD *)(*(_DWORD *)p + 88),
                   p,
                   &v25,
                   0,
                   &pv);
      if ( Instance < 0 )
      {
LABEL_33:
        PropVariantClear((PROPVARIANT *)&v25);
        return Instance;
      }
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
             **v6,
             v6,
             &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v22) < 0 )
      {
        Instance = CreateFilterConditionValueEx(
                     (const OLECHAR *)pv,
                     &v23.wReserved2,
                     (const unsigned __int16 *)1,
                     &v25,
                     v7,
                     &v23,
                     v17,
                     v18);
        if ( Instance < 0 )
        {
LABEL_32:
          CoTaskMemFree(pv);
          goto LABEL_33;
        }
        Instance = (***(int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))&v23.vt)(
                     ***(_DWORD ***)&v23.vt,
                     *(_DWORD *)&v23.vt,
                     a4,
                     a5);
        v15 = *(void **)&v23.vt;
      }
      else
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v22 + 48))(
                     *(_DWORD *)(*(_DWORD *)v22 + 48),
                     v22,
                     cItemGrow);
        if ( Instance >= 0 )
        {
          hdpa = 0;
          v8 = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, cItemGrow[0]);
          v9 = (struct ICondition ***)hdpa;
          if ( v8 )
          {
            v10 = 0;
            Instance = 0;
            *(_DWORD *)&v23.vt = 0;
            if ( cItemGrow[0] <= 0 )
            {
LABEL_17:
              if ( v9 )
                v13 = (unsigned int)*v9;
              else
                v13 = 0;
              Instance = SHCombineMultipleConditions(
                           CT_OR_CONDITION,
                           v9[1],
                           v13,
                           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)&v23);
              if ( Instance >= 0 )
              {
                v14 = *(_DWORD *)&v23.vt;
                Instance = CFilterCondition::s_CreateInstance(
                             (const OLECHAR *)pv,
                             0,
                             &v23.decVal.Hi32,
                             0,
                             *(_DWORD ***)&v23.vt,
                             a4,
                             a5);
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
              }
            }
            else
            {
              while ( Instance >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                Instance = (*(int (__thiscall **)(_DWORD, void *, int, PROPVARIANT *))(*(_DWORD *)v22 + 44))(
                             *(_DWORD *)(*(_DWORD *)v22 + 44),
                             v22,
                             v10,
                             &pvar);
                if ( Instance >= 0 )
                {
                  Instance = SHCreateLeafCondition(
                               (const struct _tagpropertykey *)&v23.decVal.Hi32,
                               COP_EQUAL,
                               &pvar,
                               &pszSubIdList,
                               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               &p);
                  if ( Instance >= 0 )
                  {
                    v12 = p;
                    Instance = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(
                                 &hdpa,
                                 p,
                                 v11);
                    if ( Instance >= 0 )
                    {
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 4))(
                        *(_DWORD *)(*(_DWORD *)v12 + 4),
                        v12);
                      v12 = p;
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
                  }
                  PropVariantClear(&pvar);
                }
                v10 = *(_DWORD *)&v23.vt + 1;
                *(_DWORD *)&v23.vt = v10;
                if ( v10 >= cItemGrow[0] )
                {
                  if ( Instance < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            if ( v9 )
            {
              DPA_DestroyCallback(
                (HDPA)v9,
                CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
                0);
              v9 = 0;
              hdpa = 0;
            }
          }
          else
          {
            Instance = -2147024882;
          }
          v27 = 0;
          if ( v9 )
            CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
          v27 = -1;
        }
        v15 = v22;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      goto LABEL_32;
    }
  }
  return Instance;
}
