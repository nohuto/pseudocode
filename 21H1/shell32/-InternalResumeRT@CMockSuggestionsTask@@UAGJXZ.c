/*
 * XREFs of ?InternalResumeRT@CMockSuggestionsTask@@UAGJXZ @ 0x69CAE510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63 (-CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@.c)
 */

int __stdcall CMockSuggestionsTask::InternalResumeRT(CMockSuggestionsTask *this)
{
  unsigned int v1; // esi
  int Instance; // ebx
  int v3; // eax
  int v4; // edx
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  const struct _GUID *v9; // [esp+4h] [ebp-24h]
  unsigned int v10; // [esp+10h] [ebp-18h] BYREF
  void *v11; // [esp+14h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  Sleep(*((_DWORD *)this + 10));
  v11 = 0;
  v13 = 0;
  v1 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(&v11, v6, v8);
  v10 = 0;
  if ( !*((_DWORD *)this + 12) )
  {
LABEL_6:
    if ( Instance < 0 )
      goto LABEL_16;
    ppv[0] = 0;
    LOBYTE(v13) = 2;
    if ( *((_DWORD *)this + 17) )
    {
      CoGetInterfaceAndReleaseStream(*((LPSTREAM *)this + 17), &_GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, ppv);
      *((_DWORD *)this + 17) = 0;
    }
    else
    {
      v4 = *((_DWORD *)this + 18);
      if ( !v4 )
        goto LABEL_12;
      ATL::AtlComPtrAssign(ppv, v4);
      Instance = 0;
    }
    if ( ppv[0] )
    {
LABEL_13:
      if ( Instance >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v10, v11);
        LOBYTE(v13) = 3;
        (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, unsigned int, char *))(*(_DWORD *)ppv[0] + 12))(
          *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
          ppv[0],
          *((_DWORD *)this + 15),
          *((_DWORD *)this + 16),
          v10,
          (char *)this + 76);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
      goto LABEL_16;
    }
LABEL_12:
    Instance = -2147467259;
    goto LABEL_13;
  }
  while ( Instance >= 0 )
  {
    v3 = IsEqualGUID(v7, v9);
    ppv[0] = 0;
    LOBYTE(v13) = 1;
    Instance = CProviderTypeAheadResult::CreateInstance(
                 *(_DWORD *)(*((_DWORD *)this + 11) + 4 * v1),
                 2 * (v3 == 0) + 2,
                 *((_DWORD *)this + 11),
                 ppv);
    if ( Instance >= 0 )
    {
      v1 = v10;
      Instance = (*(int (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)v11 + 20))(
                   *(_DWORD *)(*(_DWORD *)v11 + 20),
                   v11,
                   ppv[0]);
    }
    LOBYTE(v13) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    v10 = ++v1;
    if ( v1 >= *((_DWORD *)this + 12) )
      goto LABEL_6;
  }
LABEL_16:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  return Instance;
}
