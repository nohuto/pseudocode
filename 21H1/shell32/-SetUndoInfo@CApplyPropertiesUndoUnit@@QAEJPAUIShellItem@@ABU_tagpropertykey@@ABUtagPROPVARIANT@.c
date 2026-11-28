/*
 * XREFs of ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2@Z @ 0x69AB5C6B (-AppliedPropertyToItem@CApplyPropertiesUndo@@QAEXPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVA.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0 (-Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PAUIShellItem@@@Z @ 0x69AB59B1 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertyke.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QAEJH@Z @ 0x69AB61E7 (-Initialize@CPropertyStoreUndoUnit@@QAEJH@Z.c)
 */

HRESULT __thiscall CApplyPropertiesUndoUnit::SetUndoInfo(
        CApplyPropertiesUndoUnit *this,
        IUnknown *punk,
        struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5,
        int a6)
{
  int v7; // edx
  HRESULT v8; // esi
  int v9; // ecx
  _BYTE v11[20]; // [esp-18h] [ebp-60h] BYREF
  LPVOID v12; // [esp-4h] [ebp-4Ch]
  struct tagPROPVARIANT v13; // [esp+10h] [ebp-38h] BYREF
  const struct tagPROPVARIANT *v14; // [esp+20h] [ebp-28h]
  const struct tagPROPVARIANT *v15; // [esp+24h] [ebp-24h]
  PROPERTYKEY *propkey; // [esp+28h] [ebp-20h]
  char v17[4]; // [esp+2Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+30h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+34h] [ebp-14h] BYREF
  int v20; // [esp+44h] [ebp-4h]

  propkey = a3;
  v15 = a4;
  v14 = a5;
  v8 = CPropertyStoreUndoUnit::Initialize(this, a6);
  if ( v8 >= 0 )
  {
    v9 = *((_DWORD *)this + 10);
    *(_DWORD *)v17 = v9;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    v20 = 0;
    qmemcpy(v11, PKEY_PropApply_ItemIDList, sizeof(v11));
    v8 = wil::ShellItemPropertyStoreHelper::SetShellItemAsIdList<_tagpropertykey>(
           (wil::PropertyStoreHelper *)v17,
           v7,
           *(uintptr_t *)v11,
           *(int *)&v11[8],
           *(int *)&v11[12],
           *(int *)&v11[16],
           punk);
    if ( v8 >= 0 )
    {
      ppv = 0;
      LOBYTE(v20) = 1;
      v8 = PSGetPropertyDescription(propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
      if ( v8 >= 0 )
      {
        pv[0] = 0;
        LOBYTE(v20) = 2;
        v8 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               pv);
        if ( v8 >= 0 )
        {
          v13.vt = 31;
          v13.puuid = (CLSID *)pv[0];
          v8 = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)v17, &PKEY_PropApply_PropertyName, &v13);
          if ( v8 >= 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, const struct tagPROPVARIANT *))(**((_DWORD **)this + 10)
                                                                                             + 24))(
                   *(_DWORD *)(**((_DWORD **)this + 10) + 24),
                   *((_DWORD *)this + 10),
                   PKEY_PropApply_UndoValue,
                   v15);
            if ( v8 >= 0 )
              v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, const struct tagPROPVARIANT *))(**((_DWORD **)this + 10)
                                                                                               + 24))(
                     *(_DWORD *)(**((_DWORD **)this + 10) + 24),
                     *((_DWORD *)this + 10),
                     PKEY_PropApply_RedoValue,
                     v14);
          }
        }
        LOBYTE(v20) = 3;
        v12 = pv[0];
        pv[0] = 0;
        CoTaskMemFree(v12);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v17);
  }
  return v8;
}
