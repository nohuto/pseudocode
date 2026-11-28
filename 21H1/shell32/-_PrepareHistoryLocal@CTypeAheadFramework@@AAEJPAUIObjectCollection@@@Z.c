/*
 * XREFs of ?_PrepareHistoryLocal@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9D7E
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
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPAI2@Z @ 0x69CAB0C7 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CGJPAUIObjectCollection@@H000PAV-$CCoSimpleArray.c)
 */

int __thiscall CTypeAheadFramework::_PrepareHistoryLocal(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  int v4; // edx
  int v5; // eax
  struct IObjectCollection *v6; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-24h]
  unsigned int v10; // [esp+10h] [ebp-18h] BYREF
  unsigned int v11; // [esp+14h] [ebp-14h] BYREF
  unsigned int v12[4]; // [esp+18h] [ebp-10h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 50) && !*((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 1;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 33) )
    {
      return CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, v4, 0, 3, 0, 0);
    }
    else
    {
      v11 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(0, 0, 0, v4, 0, 2, (char *)this + 196, &v11);
      if ( Instance >= 0 && *((_DWORD *)this + 57) && !*((_DWORD *)this + 58) )
      {
        *((_DWORD *)this + 58) = 1;
        v12[0] = 0;
        v12[3] = 0;
        Instance = CEnumerableObjectCollection::CreateInstance(v12, v8, v9);
        if ( Instance >= 0 )
        {
          v5 = v11 >= 2 ? 23 : 25 - v11;
          v10 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0, 0, (char *)this + 208, 0, v5, 0, &v10);
          if ( Instance >= 0 )
          {
            if ( v10 < 0x17 && v11 == 2 )
            {
              v6 = a2;
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           v12[0],
                           0,
                           0,
                           (char *)this + 180,
                           *((_DWORD *)this + 49),
                           23 - v10,
                           0,
                           0);
            }
            else
            {
              v6 = a2;
            }
            if ( Instance >= 0 )
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IObjectArray *), struct IObjectCollection *, unsigned int))v6->lpVtbl->AddFromArray)(
                           v6->lpVtbl->AddFromArray,
                           v6,
                           v12[0]);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
      }
    }
  }
  return Instance;
}
