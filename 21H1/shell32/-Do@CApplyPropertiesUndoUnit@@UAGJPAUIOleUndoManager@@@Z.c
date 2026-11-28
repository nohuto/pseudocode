/*
 * XREFs of ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69AB58A3 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU.c)
 *     ??0CApplyPropertiesUndoUnit@@QAE@XZ @ 0x69AB5AEF (--0CApplyPropertiesUndoUnit@@QAE@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 */

HRESULT __stdcall CApplyPropertiesUndoUnit::Do(CApplyPropertiesUndoUnit *this, struct IOleUndoManager *a2)
{
  int v2; // ecx
  HRESULT AsShell; // edi
  PROPVARIANT *p_rgpropvar; // eax
  CApplyPropertiesUndoUnit *v5; // esi
  CApplyPropertiesUndoUnit *v6; // eax
  int v7; // eax
  int v9[11]; // [esp-1Ch] [ebp-94h] BYREF
  void *v10; // [esp+10h] [ebp-68h]
  CApplyPropertiesUndoUnit *v11; // [esp+14h] [ebp-64h]
  CApplyPropertiesUndoUnit *v12; // [esp+18h] [ebp-60h]
  PROPERTYKEY rgpropkey; // [esp+1Ch] [ebp-5Ch] BYREF
  PROPVARIANT rgpropvar; // [esp+30h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+40h] [ebp-38h] BYREF
  PKA_FLAGS rgflags; // [esp+50h] [ebp-28h] BYREF
  int v17; // [esp+54h] [ebp-24h] BYREF
  LPCWSTR pszCanonicalName; // [esp+58h] [ebp-20h] BYREF
  void *ppv; // [esp+5Ch] [ebp-1Ch] BYREF
  void *v20; // [esp+60h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+64h] [ebp-14h] BYREF
  int v22; // [esp+74h] [ebp-4h]

  v10 = a2;
  v12 = this;
  v2 = *((_DWORD *)this + 8);
  v17 = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  v22 = 1;
  pszCanonicalName = 0;
  qmemcpy(&v9[1], &PKEY_PropApply_PropertyName, 0x14u);
  AsShell = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              v9[1],
              v9[2],
              v9[3],
              v9[4],
              v9[5],
              (unsigned __int16 **)&pszCanonicalName);
  if ( AsShell >= 0 )
  {
    ppv = 0;
    LOBYTE(v22) = 2;
    AsShell = PSGetPropertyDescriptionByName(pszCanonicalName, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( AsShell >= 0 )
    {
      AsShell = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  &rgpropkey);
      if ( AsShell >= 0 )
      {
        AsShell = (*(int (__thiscall **)(_DWORD, _DWORD, int *, PROPVARIANT *))(**((_DWORD **)v12 + 8) + 20))(
                    *(_DWORD *)(**((_DWORD **)v12 + 8) + 20),
                    *((_DWORD *)v12 + 8),
                    PKEY_PropApply_UndoValue,
                    &rgpropvar);
        if ( AsShell >= 0 )
        {
          AsShell = (*(int (__thiscall **)(_DWORD, _DWORD, int *, PROPVARIANT *))(**((_DWORD **)v12 + 8) + 20))(
                      *(_DWORD *)(**((_DWORD **)v12 + 8) + 20),
                      *((_DWORD *)v12 + 8),
                      PKEY_PropApply_RedoValue,
                      &pvar);
          if ( AsShell >= 0 )
          {
            v20 = 0;
            rgflags = PKA_SET;
            p_rgpropvar = &rgpropvar;
            if ( !*((_DWORD *)v12 + 7) )
              p_rgpropvar = &pvar;
            AsShell = PSCreatePropertyChangeArray(
                        &rgpropkey,
                        &rgflags,
                        p_rgpropvar,
                        1u,
                        &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                        &v20);
            if ( AsShell >= 0 )
            {
              punk[0] = 0;
              LOBYTE(v22) = 4;
              qmemcpy(v9, PKEY_PropApply_ItemIDList, 0x14u);
              AsShell = wil::ShellItemPropertyStoreHelper::GetAsShellItem<_tagpropertykey>(
                          &v17,
                          v9[0],
                          v9[1],
                          v9[2],
                          v9[3],
                          v9[4],
                          v9[5],
                          (void **)punk);
              if ( AsShell >= 0 )
              {
                v5 = 0;
                AsShell = SHFileOperationEx(6u, (int)punk[0], (int)v20, 0, 0, 0, 0);
                if ( AsShell >= 0 )
                {
                  v9[6] = (int)&std::nothrow;
                  v6 = (CApplyPropertiesUndoUnit *)operator new(0x40u);
                  v11 = v6;
                  if ( v6 )
                  {
                    v5 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v6);
                    v11 = v5;
                  }
                  else
                  {
                    v11 = 0;
                  }
                  if ( v5 )
                  {
                    if ( CApplyPropertiesUndoUnit::SetUndoInfo(
                           v5,
                           punk[0],
                           &rgpropkey,
                           &rgpropvar,
                           &pvar,
                           *((_DWORD *)v12 + 7) == 0) >= 0 )
                    {
                      v7 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v10 + 20))(
                             *(_DWORD *)(*(_DWORD *)v10 + 20),
                             v10,
                             (int)v11 + 8);
                      v5 = v11;
                      AsShell = v7;
                    }
                    (*(void (__thiscall **)(_DWORD, CApplyPropertiesUndoUnit *))(*(_DWORD *)v5 + 8))(
                      *(_DWORD *)(*(_DWORD *)v5 + 8),
                      v5);
                  }
                }
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
            }
            PropVariantClear(&pvar);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
          }
          PropVariantClear(&rgpropvar);
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  LOBYTE(v22) = 5;
  CoTaskMemFree((LPVOID)pszCanonicalName);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v17);
  return AsShell;
}
