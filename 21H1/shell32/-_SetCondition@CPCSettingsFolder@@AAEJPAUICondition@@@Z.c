/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21
 * Callers:
 *     ?Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69AA8840 (-Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21420 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?IsHighRelevanceOnlyQuery@@YG_NPAUICondition@@@Z @ 0x69AA8717 (-IsHighRelevanceOnlyQuery@@YG_NPAUICondition@@@Z.c)
 *     ?SetString@CPropVariant@@QAEJPBG@Z @ 0x69AA9308 (-SetString@CPropVariant@@QAEJPBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ @ 0x69AAA682 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ.c)
 *     ?SetHighRelevanceOnlyQuery@@YGJPAUICondition@@@Z @ 0x69D01E4A (-SetHighRelevanceOnlyQuery@@YGJPAUICondition@@@Z.c)
 */

HRESULT __thiscall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v3; // ebx
  CPCSettingsFolder *v4; // ecx
  HRESULT Factory; // esi
  struct ICondition *v7; // [esp+0h] [ebp-54h]
  PROPVARIANT v8; // [esp+14h] [ebp-40h] BYREF
  PROPVARIANT pvar; // [esp+24h] [ebp-30h] BYREF
  LARGE_INTEGER v10; // [esp+34h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-18h] BYREF
  void *v12[4]; // [esp+40h] [ebp-14h] BYREF
  int v13; // [esp+50h] [ebp-4h]

  v3 = (struct ISearchFolderItemFactory **)((char *)this + 64);
  if ( *((_DWORD *)this + 16)
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 16),
        Factory = CPCSettingsFolder::_CreateFactory(v4, v3),
        Factory >= 0) )
  {
    v8.vt = 0;
    v13 = 0;
    Factory = CPropVariant::SetString(&v8, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v10.LowPart = 0;
      LOBYTE(v13) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
      Factory = SHCreateLeafCondition(
                  &PKEY_FileExtension,
                  COP_EQUAL,
                  &v8,
                  &pszSubIdList,
                  &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&v10);
      if ( Factory >= 0 )
      {
        v10.HighPart = 0;
        LOBYTE(v13) = 2;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          LOBYTE(v13) = 3;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10.HighPart);
            Factory = SHCreateLeafCondition(
                        &PKEY_Setting_GroupID,
                        COP_NOTEQUAL,
                        &pvar,
                        &pszSubIdList,
                        &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&v10.HighPart);
          }
          LOBYTE(v13) = 2;
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 13) = 2;
        if ( Factory >= 0 )
        {
          ppv = 0;
          LOBYTE(v13) = 4;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
          Factory = CoCreateInstance(
                      &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0,
                      1u,
                      &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      &ppv);
          if ( Factory >= 0 )
          {
            v12[0] = 0;
            LOBYTE(v13) = 5;
            pvar.decVal.Hi32 = (ULONG)a2;
            pvar.hVal = v10;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
            Factory = SHCombineMultipleConditionsEx(
                        CT_AND_CONDITION,
                        (struct ICondition **)&pvar.decVal.Hi32,
                        3u,
                        (struct IConditionFactory2 *)ppv,
                        &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        v12);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 13) == 2 )
                Factory = SetHighRelevanceOnlyQuery(v7);
              if ( Factory >= 0 )
                Factory = ((int (__thiscall *)(HRESULT (__stdcall *)(ISearchFolderItemFactory *, ICondition *), struct ISearchFolderItemFactory *, void *))(*v3)->lpVtbl->SetCondition)(
                            (*v3)->lpVtbl->SetCondition,
                            *v3,
                            v12[0]);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10.HighPart);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    }
    PropVariantClear(&v8);
  }
  return Factory;
}
