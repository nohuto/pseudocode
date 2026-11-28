/*
 * XREFs of ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9C09 (-_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9D7E (-_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9EE0 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA24C (-_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CGJPBGPAUIObjectCollection@@PA_N@Z @ 0x69CAB259 (-s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CGJPBGPAUIObjectCollection@@PA_N@Z.c)
 */

int __fastcall CTypeAheadFramework::s_CopyResultsWODuplicates(
        void *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9,
        unsigned int *a10)
{
  int *v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edi
  int v13; // esi
  int v14; // eax
  char v15; // bl
  int (__thiscall *v16)(_DWORD, void *, LPVOID *); // esi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  struct IObjectCollection *v23; // [esp+0h] [ebp-3Ch]
  bool *v24; // [esp+4h] [ebp-38h]
  unsigned int v25; // [esp+10h] [ebp-2Ch]
  unsigned int v27; // [esp+18h] [ebp-24h] BYREF
  void *v28; // [esp+1Ch] [ebp-20h]
  void *v29; // [esp+20h] [ebp-1Ch]
  unsigned int v30; // [esp+24h] [ebp-18h]
  LPVOID pv; // [esp+28h] [ebp-14h] BYREF
  unsigned __int16 v32[4]; // [esp+2Fh] [ebp-Dh] BYREF
  int v33; // [esp+38h] [ebp-4h]

  v28 = a1;
  v10 = a6;
  v11 = 0;
  v12 = a7;
  v13 = 0;
  v30 = 0;
  v25 = a6[1];
  if ( a7 < v25 )
  {
    do
    {
      if ( v11 >= a8 || v13 < 0 )
        break;
      v14 = *v10;
      v15 = 0;
      LOBYTE(v32[0]) = 0;
      v29 = *(void **)(v14 + 4 * v12);
      v13 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v29 + 36))(
              *(_DWORD *)(*(_DWORD *)v29 + 36),
              v29,
              &v27);
      if ( v13 < 0 )
        goto LABEL_26;
      if ( !v27 )
      {
        pv = 0;
        v33 = 0;
        v16 = *(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v29 + 12);
        CoTaskMemFree(0);
        v13 = v16(v16, v29, &pv);
        if ( v13 >= 0 )
        {
          if ( a2 )
          {
            v17 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(v32, v23, v24);
            v15 = v32[0];
            v13 = v17;
          }
          if ( v13 >= 0 && !v15 )
          {
            if ( a3 )
            {
              v18 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(v32, v23, v24);
              v15 = v32[0];
              v13 = v18;
            }
            if ( v13 >= 0 && !v15 )
            {
              if ( a4 )
              {
                v19 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(v32, v23, v24);
                v15 = v32[0];
                v13 = v19;
              }
              if ( v13 >= 0 && !v15 && a5 )
              {
                v20 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(v32, v23, v24);
                v15 = v32[0];
                v13 = v20;
              }
            }
          }
        }
        v33 = 1;
        CoTaskMemFree(pv);
        v33 = -1;
      }
      if ( v13 < 0 || v15 )
      {
LABEL_26:
        v11 = v30;
      }
      else
      {
        v21 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v28 + 20))(
                *(_DWORD *)(*(_DWORD *)v28 + 20),
                v28,
                v29);
        v11 = v30;
        v13 = v21;
        if ( v21 >= 0 )
          v11 = ++v30;
      }
      v10 = a6;
      ++v12;
    }
    while ( v12 < v25 );
  }
  if ( a9 )
    *a9 = v12;
  if ( a10 )
    *a10 = v11;
  return v13;
}
