/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AAEJPAUIShellItem2@@PAPAUITaskCondition@@@Z @ 0x69AA999D
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z @ 0x69AA9C60 (-_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // esi
  int inited; // edi
  int v5; // edx
  unsigned __int32 v6; // ebx
  int v7; // edx
  int v8; // ecx
  unsigned __int64 v9; // kr00_8
  LPVOID v10; // esi
  void *v11; // edi
  int (__thiscall *v12)(_DWORD, LPVOID, LONG, int, void *); // ebx
  int v13; // eax
  void *v14; // ecx
  _DWORD v16[4]; // [esp+10h] [ebp-48h] BYREF
  struct ITaskCondition **v17; // [esp+20h] [ebp-38h]
  PROPVARIANT pvar; // [esp+24h] [ebp-34h] BYREF
  unsigned __int16 *v19; // [esp+34h] [ebp-24h] BYREF
  int v20; // [esp+38h] [ebp-20h]
  int v21; // [esp+3Ch] [ebp-1Ch]
  void *ppv; // [esp+40h] [ebp-18h] BYREF
  LPVOID v23[4]; // [esp+44h] [ebp-14h] BYREF
  int v24; // [esp+54h] [ebp-4h]

  v17 = a3;
  v19 = 0;
  *a3 = 0;
  v20 = 0;
  v21 = 0;
  v24 = 0;
  GetString = a2->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  v20 = -1;
  v21 = -1;
  inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *), struct IShellItem2 *, int *, unsigned __int16 **))GetString)(
             GetString,
             a2,
             PKEY_Setting_Condition,
             &v19);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    LOBYTE(v24) = 1;
    inited = InitPropVariantFromStringEx(v19, 0x101Fu, &pvar);
    if ( inited >= 0 )
    {
      if ( pvar.lVal == 2 || pvar.lVal == 4 || pvar.lVal == 6 || pvar.lVal == 8 )
      {
        ppv = 0;
        LOBYTE(v24) = 2;
        if ( pvar.lVal < 4u )
          goto LABEL_14;
        inited = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v5 = 8;
          v23[0] = (LPVOID)8;
          v6 = 3;
          do
          {
            if ( v6 >= pvar.lVal )
              break;
            v9 = *(_QWORD *)(v5 + pvar.hVal.HighPart);
            v8 = HIDWORD(v9);
            v7 = v9;
            v16[0] = 31;
            v16[1] = 0;
            v16[3] = 0;
            v16[2] = v8;
            inited = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)ppv + 16))(
                       *(_DWORD *)(*(_DWORD *)ppv + 16),
                       ppv,
                       v7,
                       v16);
            v5 = (int)v23[0] + 8;
            v6 += 2;
            v23[0] = (char *)v23[0] + 8;
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_14:
            v23[0] = 0;
            LOBYTE(v24) = 3;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
            inited = CoCreateInstance(&CLSID_CTaskCondition, 0, 1u, &_GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, v23);
            if ( inited >= 0 )
            {
              v10 = v23[0];
              v11 = ppv;
              v12 = *(int (__thiscall **)(_DWORD, LPVOID, LONG, int, void *))(*(_DWORD *)v23[0] + 12);
              v13 = StrToIntW(*(PCWSTR *)(pvar.hVal.HighPart + 4));
              inited = v12(v12, v10, *pvar.cal.pElems, v13, v11);
              if ( inited >= 0 )
                inited = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct ITaskCondition **))v23[0])(
                           **(_DWORD **)v23[0],
                           v23[0],
                           &_GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           v17);
            }
            LOBYTE(v24) = 2;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
          }
        }
        LOBYTE(v24) = 1;
        v14 = ppv;
        if ( ppv )
        {
          ppv = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
      }
      else
      {
        inited = -2147024809;
      }
    }
    LOBYTE(v24) = 0;
    PropVariantClear(&pvar);
  }
  v24 = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  return inited;
}
