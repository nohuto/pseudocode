/*
 * XREFs of ?_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9DD32
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C9D963 (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9D2DF (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     _IPropertyStore_SetBool@12 @ 0x69CBA384 (_IPropertyStore_SetBool@12.c)
 */

HRESULT __thiscall COpenSearchLocationCreator::_InitializeLocation(COpenSearchLocationCreator *this)
{
  void *v2; // eax
  _DWORD *v3; // ebx
  int v4; // ecx
  int v5; // ecx
  HDPA v6; // eax
  HRESULT result; // eax
  _DWORD *v8; // ecx
  int v9; // esi
  int v10; // ecx
  _DWORD *v11; // [esp-Ch] [ebp-30h]
  _DWORD v12[2]; // [esp+Ch] [ebp-18h] BYREF
  const wchar_t *v13; // [esp+14h] [ebp-10h]
  int v14; // [esp+18h] [ebp-Ch]
  _DWORD **v15; // [esp+1Ch] [ebp-8h]
  void **v16; // [esp+20h] [ebp-4h]

  v2 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(v2);
  v3 = (_DWORD *)((char *)this + 12);
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    *v3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  v5 = *((_DWORD *)this + 4);
  v15 = (_DWORD **)((char *)this + 16);
  if ( v5 )
  {
    *((_DWORD *)this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v16 = (void **)((char *)this + 20);
  Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)this + 5);
  CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy((HDPA *)this + 6);
  v6 = DPA_Create(1);
  *((_DWORD *)this + 6) = v6;
  if ( !v6 )
    return -2147024882;
  result = CoCreateInstance(
             &CLSID_LocationDescription,
             0,
             1u,
             &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             (LPVOID *)this + 3);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(*(_DWORD *)*v3 + 88))(
               *(_DWORD *)(*(_DWORD *)*v3 + 88),
               *v3,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               v16);
    if ( result >= 0 )
    {
      result = IPropertyStore_SetBool(*v16, (unsigned int)&PKEY_IsSearchOnlyItem, 1);
      if ( result >= 0 )
      {
        result = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)*v3 + 68))(
                   *(_DWORD *)(*(_DWORD *)*v3 + 68),
                   *v3,
                   1,
                   0);
        if ( result >= 0 )
        {
          result = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, _DWORD **))(*(_DWORD *)*v3 + 96))(
                     *(_DWORD *)(*(_DWORD *)*v3 + 96),
                     *v3,
                     &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     v15);
          if ( result >= 0 )
          {
            v8 = *v15;
            v12[0] = 0;
            v9 = *v8;
            v12[1] = 0;
            v13 = 0;
            v14 = 0;
            LOWORD(v12[0]) = 31;
            v11 = v8;
            v10 = *(_DWORD *)(v9 + 16);
            v13 = L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}";
            result = (*(int (__thiscall **)(int, _DWORD *, const wchar_t *, _DWORD *))(v9 + 16))(
                       v10,
                       v11,
                       L"clsid",
                       v12);
            if ( result >= 0 )
              return (*(int (__thiscall **)(_DWORD, _DWORD, const GUID *))(*(_DWORD *)*v3 + 76))(
                       *(_DWORD *)(*(_DWORD *)*v3 + 76),
                       *v3,
                       &FOLDERTYPEID_OpenSearch);
          }
        }
      }
    }
  }
  return result;
}
