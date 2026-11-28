/*
 * XREFs of ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C13FD7 (-GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@_NPA_N@Z @ 0x698CB06C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAsBoolean@PropVariant@wil@@QBEJPA_N@Z @ 0x698E790B (-GetAsBoolean@PropVariant@wil@@QBEJPA_N@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81 (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C14049 (-GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z.c)
 *     ?GetFallbackSaveLocationPropertyName@@YGPBGW4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C1406A (-GetFallbackSaveLocationPropertyName@@YGPBGW4DSLFLAGS@@PAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z @ 0x69C14490 (-GetValidatedLocationItem@@YGJPAUILocationDescription@@ABU_GUID@@PAPAX@Z.c)
 */

int __fastcall GetDefaultSaveLocation(int a1, void *a2, int a3, _DWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int AsBoolWith; // edi
  void *v8; // edi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, void **); // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, GUID *, void **); // edi
  bool v12; // bl
  HRESULT AsBoolean; // eax
  int *v14; // eax
  void *v15; // ecx
  _DWORD **v16; // eax
  int v18[5]; // [esp-1Ch] [ebp-8Ch] BYREF
  int v19; // [esp-8h] [ebp-78h]
  const struct _GUID *v20; // [esp+0h] [ebp-70h]
  void **v21; // [esp+4h] [ebp-6Ch]
  int v22; // [esp+10h] [ebp-60h]
  int FallbackSaveLocationPropertyName; // [esp+14h] [ebp-5Ch]
  const void *DefaultSaveLocationPropertyKey; // [esp+18h] [ebp-58h]
  void *v25; // [esp+1Ch] [ebp-54h]
  _DWORD *v26; // [esp+20h] [ebp-50h]
  bool v27; // [esp+27h] [ebp-49h] BYREF
  unsigned int v28; // [esp+28h] [ebp-48h]
  bool v29; // [esp+2Eh] [ebp-42h] BYREF
  bool v30; // [esp+2Fh] [ebp-41h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-40h] BYREF
  unsigned int v32; // [esp+44h] [ebp-2Ch] BYREF
  void *v33; // [esp+48h] [ebp-28h] BYREF
  void *v34; // [esp+4Ch] [ebp-24h] BYREF
  _DWORD **v35; // [esp+50h] [ebp-20h] BYREF
  _DWORD **v36; // [esp+54h] [ebp-1Ch] BYREF
  void *v37; // [esp+58h] [ebp-18h] BYREF
  void *v38[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v39; // [esp+6Ch] [ebp-4h]

  v25 = a2;
  v26 = a4;
  *a4 = 0;
  DefaultSaveLocationPropertyKey = (const void *)GetDefaultSaveLocationPropertyKey(1);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1, a2);
  v22 = operator==(DefaultSaveLocationPropertyKey, &PKEY_IsDefaultNonOwnerSaveLocation);
  v34 = 0;
  v39 = 2;
  v35 = 0;
  v36 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 52))(
         *(_DWORD *)(*(_DWORD *)a2 + 52),
         a2,
         &v32);
  v6 = 0;
  AsBoolWith = v5;
  v28 = 0;
  if ( v32 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_35;
      v38[0] = 0;
      v8 = v25;
      LOBYTE(v39) = 3;
      v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v25 + 56);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v38);
      AsBoolWith = v9(v9, v8, v6, v38);
      if ( AsBoolWith >= 0 && !IsLibraryLocationOwnedByAnotherMachine(v38[0]) )
        break;
LABEL_28:
      LOBYTE(v39) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v38);
      v28 = ++v6;
      if ( v6 >= v32 )
        goto LABEL_29;
    }
    v37 = 0;
    LOBYTE(v39) = 4;
    v10 = v38[0];
    v11 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v38[0] + 88);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v37);
    AsBoolWith = v11(v11, v10, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v37);
    if ( AsBoolWith < 0
      || (qmemcpy(v18, DefaultSaveLocationPropertyKey, sizeof(v18)),
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         v18[0],
                         v18[1],
                         v18[2],
                         v18[3],
                         v18[4],
                         v19,
                         &v29),
          AsBoolWith < 0) )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v37);
      goto LABEL_28;
    }
    if ( v29 )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v34);
      AsBoolWith = GetValidatedLocationItem((struct ILocationDescription *)&v34, v20, v21);
      goto LABEL_27;
    }
    if ( v34 || v35 )
      goto LABEL_27;
    v33 = 0;
    LOBYTE(v39) = 5;
    AsBoolWith = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v37)(
                   **(_DWORD **)v37,
                   v37,
                   &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v33);
    if ( AsBoolWith < 0 )
    {
LABEL_25:
      LOBYTE(v39) = 4;
      v15 = v33;
      if ( v33 )
      {
        v33 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      goto LABEL_27;
    }
    v12 = 0;
    v30 = 0;
    pvar.vt = 0;
    LOBYTE(v39) = 6;
    AsBoolWith = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                   &v33,
                   FallbackSaveLocationPropertyName,
                   &pvar);
    if ( AsBoolWith >= 0 )
    {
      AsBoolean = wil::PropVariant::GetAsBoolean(&pvar, &v30);
      v12 = v30;
      AsBoolWith = AsBoolean;
    }
    LOBYTE(v39) = 5;
    PropVariantClear(&pvar);
    if ( AsBoolWith == -2147023728 )
    {
      v12 = 0;
      AsBoolWith = 0;
    }
    if ( AsBoolWith >= 0 )
    {
      if ( v12 )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
        v14 = (int *)&v35;
      }
      else
      {
        if ( !v22 )
          goto LABEL_24;
        if ( v36 )
          goto LABEL_24;
        qmemcpy(v18, &PKEY_IsDefaultSaveLocation, sizeof(v18));
        AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                       v18[0],
                       v18[1],
                       v18[2],
                       v18[3],
                       v18[4],
                       v19,
                       &v27);
        if ( AsBoolWith < 0 )
          goto LABEL_24;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v36);
        v14 = (int *)&v36;
      }
      AsBoolWith = GetValidatedLocationItem((struct ILocationDescription *)v14, v20, v21);
    }
LABEL_24:
    v6 = v28;
    goto LABEL_25;
  }
LABEL_29:
  if ( AsBoolWith >= 0 )
  {
    v16 = (_DWORD **)v34;
    if ( v34 || (v16 = v35) != 0 || (v16 = v36) != 0 )
      AsBoolWith = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v16)(
                     **v16,
                     v16,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     v26);
    else
      AsBoolWith = -2144927232;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v36);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v35);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v34);
  return AsBoolWith;
}
