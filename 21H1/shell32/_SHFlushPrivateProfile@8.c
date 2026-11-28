/*
 * XREFs of _SHFlushPrivateProfile@8 @ 0x69C1A840
 * Callers:
 *     ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF (--1CFSTransfer@@EAE@XZ.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall SHFlushPrivateProfile@<eax>(int a1@<ecx>, int a2@<esi>)
{
  HRESULT v2; // edi
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = SHGetCachedPrivateProfile(0, a1, a2, &v4);
  if ( v2 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 48))(*(_DWORD *)(*(_DWORD *)v4 + 48), v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
