/*
 * XREFs of ?GetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PAGIPAH@Z @ 0x69B63C90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::GetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int v5; // edi
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v8; // [esp+10h] [ebp-8h] BYREF

  v5 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 32),
         a2,
         0x100u,
         0x100u,
         0,
         (struct _ITEMID_CHILD **)&pv,
         &v8,
         0);
  if ( v5 >= 0 )
  {
    v5 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct CMergedFldrNamespace **))v8)(
           ***(_DWORD ***)v8,
           *(_DWORD *)v8,
           &_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, LPVOID, unsigned __int16 *, unsigned int, int *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             pv,
             a3,
             a4,
             a5);
      (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v8 + 8))(
        *(_DWORD *)(*(_DWORD *)v8 + 8),
        v8);
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
