/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x698FDCF9 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FDD30 (-_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699230ED (-_IsRestricted@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbsContextMenu::_ShouldRemoveVerb(IUnknown **this, unsigned int a2)
{
  int IsRestricted; // ebx
  void *v4; // ecx
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // eax
  void *ppvOut; // [esp+10h] [ebp-94h] BYREF
  CLSID pclsid; // [esp+14h] [ebp-90h] BYREF
  unsigned int v11; // [esp+24h] [ebp-80h] BYREF
  int v12; // [esp+28h] [ebp-7Ch]
  int pvData; // [esp+2Ch] [ebp-78h] BYREF
  unsigned int v14; // [esp+30h] [ebp-74h] BYREF
  unsigned int v15; // [esp+34h] [ebp-70h] BYREF
  int v16; // [esp+38h] [ebp-6Ch] BYREF
  void *v17; // [esp+3Ch] [ebp-68h] BYREF
  OLECHAR sz[48]; // [esp+40h] [ebp-64h] BYREF
  int v19; // [esp+A0h] [ebp-4h]

  if ( ((unsigned int)this[22] & 0x200) != 0
    || (v15 = 78,
        CRegistryVerbArray::GetValue((CRegistryVerbArray *)(this + 16), a2, 0, L"LegacyDisable", 0, sz, &v15) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         this[9],
         &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &_GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (v6 = -((*(int (__thiscall **)(_DWORD, void *, CLSID *))(*(_DWORD *)ppvOut + 16))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                 ppvOut,
                 &pclsid) != 0),
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut),
        (IsRestricted = v6 + 1) == 0) )
  {
    if ( CRegistryVerbsContextMenu::_SupportsType((CRegistryVerbsContextMenu *)this, a2) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((CRegistryVerbsContextMenu *)this, a2);
      if ( !IsRestricted )
      {
        v16 = 0;
        v19 = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
        if ( CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this) >= 0
          && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, int *))this[14]->QueryInterface)(
               this[14]->QueryInterface,
               this[14],
               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v16) >= 0 )
        {
          v17 = 0;
          LOBYTE(v19) = 1;
          if ( Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v16, &v17) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
                 *(_DWORD *)(*(_DWORD *)v17 + 12),
                 v17,
                 &v11) >= 0 )
          {
            v14 = 4;
            if ( CRegistryVerbArray::GetValue(
                   (CRegistryVerbArray *)(this + 16),
                   a2,
                   0,
                   L"StorageProviderFlagsRequired",
                   0,
                   &pvData,
                   &v14) < 0
              || (v7 = pvData & 0x3FF, v8 = v11 & (unsigned __int16)v7, IsRestricted = v8 != v7, v8 == v7) )
            {
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbArray *)(this + 16),
                     a2,
                     0,
                     L"OnlyShowForSyncRoot",
                     0,
                     0,
                     0) >= 0 )
                IsRestricted = (v12 & 2) == 0;
            }
          }
          LOBYTE(v19) = 0;
          v4 = v17;
          if ( v17 )
          {
            v17 = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
