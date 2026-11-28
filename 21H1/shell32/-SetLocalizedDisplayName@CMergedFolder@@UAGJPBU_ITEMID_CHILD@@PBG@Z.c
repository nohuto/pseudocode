/*
 * XREFs of ?SetLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBG@Z @ 0x69B64F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::SetLocalizedDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  int v3; // edi
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 32),
         a2,
         0x100u,
         0x100u,
         0,
         (struct _ITEMID_CHILD **)&pv,
         &v6,
         0);
  if ( v3 >= 0 )
  {
    v3 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct CMergedFldrNamespace **))v6)(
           ***(_DWORD ***)v6,
           *(_DWORD *)v6,
           &_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *))(*(_DWORD *)v6 + 24))(
             *(_DWORD *)(*(_DWORD *)v6 + 24),
             v6,
             pv,
             a3);
      (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
    CoTaskMemFree(pv);
  }
  return v3;
}
