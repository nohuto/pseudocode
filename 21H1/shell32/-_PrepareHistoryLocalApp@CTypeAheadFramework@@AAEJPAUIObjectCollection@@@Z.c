/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9EE0
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AAEII@Z @ 0x69CA9922 (-_GetMaxAllowedResults@CTypeAheadFramework@@AAEII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV-$CCoSimpleArray.c)
 */

int __thiscall CTypeAheadFramework::_PrepareHistoryLocalApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  struct IObjectCollection *v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int MaxAllowedResults; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-34h]
  const struct _GUID *v10; // [esp+0h] [ebp-34h]
  void **v11; // [esp+4h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-30h]
  unsigned int v13; // [esp+10h] [ebp-24h] BYREF
  unsigned int v14; // [esp+14h] [ebp-20h] BYREF
  unsigned int v15; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v17; // [esp+20h] [ebp-14h] BYREF
  void *v18[3]; // [esp+24h] [ebp-10h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  Instance = 0;
  if ( *((_DWORD *)this + 50) && !*((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 1;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
      && (*((_BYTE *)this + 36) & 8) == 0 )
    {
      return CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, (char *)this + 180, 0, 3, 0, 0);
    }
    v17 = 0;
    v4 = a2;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 0,
                 0,
                 0,
                 (char *)this + 180,
                 0,
                 2,
                 (char *)this + 196,
                 &v17);
    if ( Instance >= 0 && *((_DWORD *)this + 57) && !*((_DWORD *)this + 58) )
    {
      *((_DWORD *)this + 58) = 1;
      v18[0] = 0;
      v19 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v18, v9, v11);
      if ( Instance < 0 )
        goto LABEL_42;
      v5 = v17 >= 2 ? 11 : 13 - v17;
      v16 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   a2,
                   0,
                   0,
                   (char *)this + 208,
                   0,
                   v5,
                   (char *)this + 224,
                   &v16);
      if ( Instance < 0 )
        goto LABEL_42;
      if ( v16 < 0xB && v17 == 2 )
        Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     v18[0],
                     0,
                     0,
                     (char *)this + 180,
                     *((_DWORD *)this + 49),
                     11 - v16,
                     (char *)this + 196,
                     0);
      if ( Instance < 0 )
        goto LABEL_42;
      v15 = 0;
      LOBYTE(v19) = 1;
      if ( !*((_DWORD *)this + 64) || *((_DWORD *)this + 65) )
        goto LABEL_34;
      *((_DWORD *)this + 65) = 1;
      Instance = CEnumerableObjectCollection::CreateInstance(&v15, v10, v12);
      if ( Instance >= 0 )
      {
        Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                     a2->lpVtbl->GetCount,
                     a2,
                     &v17);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                       v18[0],
                       &v16);
          if ( Instance >= 0 )
          {
            v6 = v16 + v17 >= 0xD ? 12 : 25 - v16 - v17;
            v4 = a2;
            v14 = 0;
            Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, v18[0], 0, (char *)this + 236, 0, v6, 0, &v14);
            if ( Instance >= 0 )
            {
              if ( v14 >= 0xC || v17 < 2 && v16 < 0xB )
              {
LABEL_34:
                if ( Instance >= 0 )
                {
                  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IObjectArray *), struct IObjectCollection *, void *))v4->lpVtbl->AddFromArray)(
                               v4->lpVtbl->AddFromArray,
                               a2,
                               v18[0]);
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                         v18[0],
                         &v13) >= 0
                    && !v13 )
                  {
                    *((_DWORD *)this + 58) = 0;
                  }
                  if ( Instance >= 0 && *((_DWORD *)this + 64) )
                    Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IObjectArray *), struct IObjectCollection *, unsigned int))a2->lpVtbl->AddFromArray)(
                                 a2->lpVtbl->AddFromArray,
                                 a2,
                                 v15);
                }
                goto LABEL_41;
              }
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v14);
              v14 = MaxAllowedResults - v14 - v16 - v17;
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           v18[0],
                           v15,
                           0,
                           (char *)this + 180,
                           *((_DWORD *)this + 49),
                           (v14 + 1) >> 1,
                           (char *)this + 196,
                           &v13);
              if ( Instance >= 0 )
              {
                v14 -= v13;
                Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                             a2,
                             v15,
                             0,
                             (char *)this + 208,
                             *((_DWORD *)this + 56),
                             v14,
                             (char *)this + 224,
                             &v13);
                if ( Instance >= 0 )
                {
                  if ( v13 < v14 )
                    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                                 v18[0],
                                 v15,
                                 0,
                                 (char *)this + 180,
                                 *((_DWORD *)this + 49),
                                 v14 - v13,
                                 0,
                                 0);
                  goto LABEL_34;
                }
              }
            }
          }
        }
      }
LABEL_41:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
LABEL_42:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
    }
  }
  return Instance;
}
