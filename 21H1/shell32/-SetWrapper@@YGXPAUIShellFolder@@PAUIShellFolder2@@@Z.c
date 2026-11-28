/*
 * XREFs of ?SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z @ 0x69B653E9
 * Callers:
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ @ 0x69B6795B (-_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SetWrapper(_DWORD **a1, int a2)
{
  void *v3; // [esp+8h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
