/*
 * XREFs of ?IsIDListUnderHomeGroup@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69957A67
 * Callers:
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     ?ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z @ 0x69957975 (-ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall IsIDListUnderHomeGroup(unsigned __int16 *this)
{
  bool v1; // bl
  size_t v3; // [esp-4h] [ebp-2Ch]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+10h] [ebp-18h] BYREF
  _BYTE Buf2[16]; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  if ( SHILCloneFirst(this, (int *)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *))(*(_DWORD *)ppv + 56))(
             *(_DWORD *)(*(_DWORD *)ppv + 56),
             ppv,
             &PKEY_NamespaceCLSID,
             Buf2) >= 0 )
      {
        LODWORD(v3) = 16;
        v1 = memcmp(&_GUID_b4fb3f98_c1ea_428d_a78a_d1f5659cba93, Buf2, v3) == 0;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v1;
}
