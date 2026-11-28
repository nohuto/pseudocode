/*
 * XREFs of ?IShellItem_IsApp@@YG_NPAUIShellItem@@@Z @ 0x69A0EBD7
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall IShellItem_IsApp(void *this)
{
  bool v2; // bl
  int (__thiscall *v3)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *); // esi
  size_t v5; // [esp-4h] [ebp-3Ch]
  _BYTE Buf1[16]; // [esp+10h] [ebp-28h] BYREF
  int v7[6]; // [esp+20h] [ebp-18h] BYREF

  v2 = 0;
  v7[0] = 0;
  v7[5] = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)this + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  if ( v3(v3, this, 0, &BHID_SFObject, &_GUID_000214e6_0000_0000_c000_000000000046, v7) >= 0
    && (int)IUnknown_GetClassID(v7[0], Buf1) >= 0 )
  {
    LODWORD(v5) = 16;
    v2 = memcmp(Buf1, &CLSID_AppInstanceFolder, v5) == 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  return v2;
}
