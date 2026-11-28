/*
 * XREFs of ?_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9CA72
 * Callers:
 *     ?_OnEmail@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4D0 (-_OnEmail@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHSimulateDropOnClsid@16 @ 0x69A67570 (_SHSimulateDropOnClsid@16.c)
 *     ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7 (-SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z.c)
 */

int __userpurge _DoDropOnClsid@<eax>(int a1@<esi>, IUnknown *punkSite, _DWORD **a3)
{
  int v3; // edi
  uintptr_t v5; // [esp-10h] [ebp-24h]
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = SHGetItemArrayOfSelection(punkSite, a3, 1, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           0,
           &BHID_DataObject,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           &v7,
           a1);
    if ( v3 >= 0 )
    {
      HIDWORD(v5) = 2;
      LODWORD(v5) = &CLSID_MailRecipient;
      v3 = SHSimulateDropOnClsid(v5, punkSite, (int)v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
