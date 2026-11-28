/*
 * XREFs of ?_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9C09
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

int __thiscall CTypeAheadFramework::_PrepareHistoryApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  int v4; // eax
  unsigned int MaxAllowedResults; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  unsigned int v9; // [esp+10h] [ebp-18h] BYREF
  unsigned int v10; // [esp+14h] [ebp-14h] BYREF
  unsigned int v11[4]; // [esp+18h] [ebp-10h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 50) && !*((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 1;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33)
      || (*((_BYTE *)this + 36) & 8) != 0 )
    {
      v10 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   0,
                   0,
                   0,
                   (char *)this + 180,
                   0,
                   2,
                   (char *)this + 196,
                   &v10);
      if ( Instance >= 0 && *((_DWORD *)this + 64) && !*((_DWORD *)this + 65) )
      {
        *((_DWORD *)this + 65) = 1;
        v11[0] = 0;
        v11[3] = 0;
        Instance = CEnumerableObjectCollection::CreateInstance(v11, v7, v8);
        if ( Instance >= 0 )
        {
          v4 = v10 >= 2 ? 23 : 25 - v10;
          v9 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0, 0, (char *)this + 236, 0, v4, 0, &v9);
          if ( Instance >= 0 )
          {
            if ( v9 < 0x17 && v10 == 2 )
            {
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v9);
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           v11[0],
                           0,
                           0,
                           (char *)this + 180,
                           *((_DWORD *)this + 49),
                           -2 - v9 + MaxAllowedResults,
                           0,
                           0);
            }
            if ( Instance >= 0 )
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IObjectArray *), struct IObjectCollection *, unsigned int))a2->lpVtbl->AddFromArray)(
                           a2->lpVtbl->AddFromArray,
                           a2,
                           v11[0]);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
      }
    }
    else
    {
      return CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, (char *)this + 180, 0, 3, 0, 0);
    }
  }
  return Instance;
}
