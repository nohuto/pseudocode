/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SGXXZ @ 0x69B8B751 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SGXXZ.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AAEJXZ @ 0x69B8ED13 (-_Initialize@CUserFilesDescriptionEnum@@AAEJXZ.c)
 */

int __stdcall CUserFilesDescriptionEnum::Next(
        CUserFilesDescriptionEnum *this,
        unsigned int a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int ObjectCollectionFromMessagePayload; // edi
  unsigned int v6; // edx
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, int, unsigned int, GUID *, void **); // esi
  int v9; // ecx
  const unsigned __int16 *v11; // [esp+3Ch] [ebp-58h]
  struct IObjectCollection **v12; // [esp+40h] [ebp-54h]
  int v13; // [esp+4Ch] [ebp-48h]
  unsigned int *v14; // [esp+50h] [ebp-44h] BYREF
  struct IUnknown **v15; // [esp+54h] [ebp-40h]
  unsigned int *v16; // [esp+58h] [ebp-3Ch]
  unsigned int v17; // [esp+5Ch] [ebp-38h] BYREF
  void *v18; // [esp+60h] [ebp-34h] BYREF
  void *v19; // [esp+64h] [ebp-30h] BYREF
  void *v20; // [esp+68h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+6Ch] [ebp-28h] BYREF
  unsigned int v22[8]; // [esp+70h] [ebp-24h] BYREF

  *a3 = 0;
  v15 = a3;
  v4 = 0;
  v16 = a4;
  v13 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize(this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = 1;
    do
    {
      v6 = *((_DWORD *)this + 3);
      if ( v6 >= *((_DWORD *)this + 2) )
        break;
      v7 = *((_DWORD *)this + 5);
      v8 = *(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)v7 + 16);
      *((_DWORD *)this + 3) = v6 + 1;
      ObjectCollectionFromMessagePayload = v8(v8, v7, v6, &_GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a, &v18);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v18 + 24))(
                                               *(_DWORD *)(*(_DWORD *)v18 + 24),
                                               v18,
                                               v22,
                                               16);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
        v14 = v22;
        if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
               (_DWORD *)this + 6,
               v9,
               (LPCWCH *)&v14,
               &v17) >= 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_S(
              202,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              (const unsigned __int16 *)v22);
          ObjectCollectionFromMessagePayload = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v18 + 28))(
                                                 *(_DWORD *)(*(_DWORD *)v18 + 28),
                                                 v18,
                                                 &pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
LABEL_20:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                203,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                ObjectCollectionFromMessagePayload);
            }
            goto LABEL_23;
          }
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 (int)&GUID_NULL,
                                                 (struct _GUID *)pv,
                                                 (const unsigned __int16 *)&v20,
                                                 v11,
                                                 v12);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            ObjectCollectionFromMessagePayload = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v20 + 16))(
                                                   *(_DWORD *)(*(_DWORD *)v20 + 16),
                                                   v20,
                                                   0,
                                                   &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v19);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IUnknown **))v19)(
                                                     **(_DWORD **)v19,
                                                     v19,
                                                     &_GUID_00000000_0000_0000_c000_000000000046,
                                                     v15);
              if ( ObjectCollectionFromMessagePayload >= 0 )
              {
                v13 = 1;
                if ( *((_DWORD *)this + 3) == 1 )
                  HomegroupTelemetry::HomegroupExplorerNavigation();
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
          }
          CoTaskMemFree(pv);
        }
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
      }
LABEL_23:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      v4 = v13;
    }
    while ( !v13 );
  }
  if ( v16 )
    *v16 = v4;
  if ( !v4 )
    return 1;
  return ObjectCollectionFromMessagePayload;
}
