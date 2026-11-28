/*
 * XREFs of _SHIconIndexFromPIDL@16 @ 0x698CAC20
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 *     ?GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z @ 0x69B495A0 (-GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIconIndexFromPIDL@20 @ 0x69915310 (_SHGetIconIndexFromPIDL@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHIconIndexFromPIDL(_DWORD **a1, int a2, int a3, int a4)
{
  int v4; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = 0;
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
    **a1,
    a1,
    &_GUID_000214e5_0000_0000_c000_000000000046,
    &v6);
  v4 = SHGetIconIndexFromPIDL(a1, v6, a2, a3, a4);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v4;
}
