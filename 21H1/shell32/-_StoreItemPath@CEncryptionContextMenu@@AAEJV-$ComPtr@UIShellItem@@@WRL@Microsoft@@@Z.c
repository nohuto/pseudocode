/*
 * XREFs of ?_StoreItemPath@CEncryptionContextMenu@@AAEJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x69B47E0E
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B47840 (-Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x69B47CB8 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV-$ComPtr@UIShellItemArray@@@WRL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CEncryptionContextMenu::_StoreItemPath(char *this, void *a2)
{
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-20h]
  LPVOID pv[5]; // [esp+10h] [ebp-14h] BYREF

  pv[4] = 0;
  pv[0] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         -2147123200,
         pv);
  if ( v3 >= 0 )
  {
    v3 = StringCchCopyW(260, this + 52, (unsigned __int16 *)pv[0], v5, v6);
    CoTaskMemFree(pv[0]);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&a2);
  return v3;
}
