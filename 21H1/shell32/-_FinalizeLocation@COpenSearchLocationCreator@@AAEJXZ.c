/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z @ 0x69C9CECE (-CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9 (-_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AAEJPAUIUnknown@@PAPAG@Z @ 0x69C9EA14 (-_WriteFragmentToString@COpenSearchLocationCreator@@AAEJPAUIUnknown@@PAPAG@Z.c)
 *     _INamedPropertyStore_GetUInt32@12 @ 0x69CB98C6 (_INamedPropertyStore_GetUInt32@12.c)
 *     _INamedPropertyStore_SetBool@12 @ 0x69CB991E (_INamedPropertyStore_SetBool@12.c)
 */

HRESULT __thiscall COpenSearchLocationCreator::_FinalizeLocation(int **this)
{
  COpenSearchLocationCreator *v1; // edi
  HRESULT String; // ebx
  int v3; // ecx
  _DWORD *v4; // eax
  int v5; // edx
  int v6; // esi
  COpenSearchLocationCreator *v7; // ecx
  int v8; // eax
  void *v9; // edx
  _DWORD *v10; // ecx
  int v11; // esi
  int v12; // ecx
  int v13; // eax
  ULONG v14; // edi
  int (__thiscall *v15)(_DWORD, _DWORD, const wchar_t *, PROPVARIANT *); // ecx
  void *v16; // ecx
  _DWORD *v17; // ecx
  int v18; // esi
  int v19; // ecx
  _DWORD *v21; // [esp-Ch] [ebp-58h]
  _DWORD *v22; // [esp-Ch] [ebp-58h]
  void *v23; // [esp-4h] [ebp-50h]
  void *v24; // [esp-4h] [ebp-50h]
  LPVOID v25; // [esp+10h] [ebp-3Ch]
  int i; // [esp+14h] [ebp-38h]
  int v27; // [esp+18h] [ebp-34h]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-30h] BYREF
  void *v29; // [esp+2Ch] [ebp-20h] BYREF
  int v30; // [esp+30h] [ebp-1Ch] BYREF
  ULONG pulRet; // [esp+34h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+38h] [ebp-14h] BYREF
  int v33; // [esp+48h] [ebp-4h]

  v1 = (COpenSearchLocationCreator *)this;
  pulRet = (ULONG)this;
  if ( !this[2] )
    return -2147286953;
  pv[0] = 0;
  v33 = 0;
  String = INamedPropertyStore_GetString(this[4], (unsigned int)L"OpenSearchQueryTemplate", (PWSTR *)pv);
  if ( String >= 0 && *(_WORD *)pv[0] )
    String = COpenSearchLocationCreator::_ValidateTemplate(v1, (const unsigned __int16 *)pv[0]);
  v33 = 3;
  v23 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v23);
  v33 = -1;
  if ( String >= 0 )
  {
    pv[0] = 0;
    v33 = 4;
    String = INamedPropertyStore_GetString(*((int **)v1 + 4), (unsigned int)L"OpenSearchListTemplate", (PWSTR *)pv);
    if ( String >= 0 && *(_WORD *)pv[0] )
      String = COpenSearchLocationCreator::_ValidateTemplate(v1, (const unsigned __int16 *)pv[0]);
    v33 = 7;
    v24 = pv[0];
    pv[0] = 0;
    CoTaskMemFree(v24);
    v33 = -1;
    if ( String >= 0 )
    {
      v3 = 0;
      for ( i = 0; ; ++i )
      {
        v4 = (_DWORD *)*((_DWORD *)v1 + 6);
        v5 = v4 ? *v4 : 0;
        if ( v3 >= v5 )
          break;
        v6 = *(_DWORD *)(v4[1] + 4 * v3);
        v27 = v6;
        if ( !StrCmpCW(*((LPCWSTR *)v1 + 2), *(LPCWSTR *)v6) )
        {
          if ( *(_DWORD *)(v6 + 4) )
          {
            pv[0] = 0;
            v33 = 8;
            v8 = COpenSearchLocationCreator::_WriteFragmentToString(
                   v7,
                   *(struct IUnknown **)(v6 + 4),
                   (unsigned __int16 **)pv);
            v9 = pv[0];
            String = v8;
            v25 = pv[0];
            if ( v8 >= 0 )
            {
              v10 = (_DWORD *)*((_DWORD *)v1 + 4);
              memset(&pvar, 0, sizeof(pvar));
              v11 = *v10;
              pvar.vt = 31;
              v21 = v10;
              v12 = *(_DWORD *)(v11 + 16);
              pvar.puuid = (CLSID *)pv[0];
              v13 = (*(int (__thiscall **)(int, _DWORD *, const wchar_t *, PROPVARIANT *))(v11 + 16))(
                      v12,
                      v21,
                      L"PropertyMap",
                      &pvar);
              v1 = (COpenSearchLocationCreator *)pulRet;
              String = v13;
              v6 = v27;
              v9 = v25;
            }
            v33 = 11;
            pv[0] = 0;
            CoTaskMemFree(v9);
            v33 = -1;
          }
          if ( String >= 0 )
          {
            if ( *(_DWORD *)(v6 + 8) )
            {
              v29 = 0;
              v33 = 12;
              (***(void (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v6 + 8))(
                ***(_DWORD ***)(v6 + 8),
                *(_DWORD *)(v6 + 8),
                &_GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
                &v29);
              v30 = 0;
              LOBYTE(v33) = 13;
              String = (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)v29 + 12))(
                         *(_DWORD *)(*(_DWORD *)v29 + 12),
                         v29,
                         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &v30);
              if ( String >= 0 )
                String = CopyNamedPropertyStore(*((_DWORD *)v1 + 4), v30);
              LOBYTE(v33) = 12;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v30);
              v33 = -1;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v29);
              v6 = v27;
            }
            if ( String >= 0 && *(_DWORD *)(v6 + 12) )
              INamedPropertyStore_SetBool(*((void **)v1 + 4), (unsigned int)L"LinkIsFilePath", (int)v7);
          }
        }
        v3 = i + 1;
      }
      if ( String >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        v33 = 14;
        v14 = pulRet;
        v15 = *(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *, PROPVARIANT *))(**(_DWORD **)(pulRet + 16) + 12);
        if ( v15(v15, *(_DWORD *)(pulRet + 16), L"DataSourceCLSID", &pvar) >= 0 && pvar.vt )
          String = -2147286953;
        v33 = -1;
        PropVariantClear(&pvar);
        if ( String >= 0 )
        {
          v16 = *(void **)(v14 + 16);
          pulRet = 0;
          if ( INamedPropertyStore_GetUInt32(v16, &pulRet) < 0 || !pulRet )
          {
            v17 = *(_DWORD **)(v14 + 16);
            memset(&pvar, 0, sizeof(pvar));
            v18 = *v17;
            pvar.vt = 19;
            v22 = v17;
            v19 = *(_DWORD *)(v18 + 16);
            pvar.lVal = 100;
            return (*(int (__thiscall **)(int, _DWORD *, const WCHAR *, PROPVARIANT *))(v18 + 16))(
                     v19,
                     v22,
                     L"MaximumResultCount",
                     &pvar);
          }
        }
      }
    }
  }
  return String;
}
