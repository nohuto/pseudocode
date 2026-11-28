/*
 * XREFs of _CPrinterDropTarget_CreateInstance@12 @ 0x69A3628C
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A359D6 (-CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall CPrinterDropTarget_CreateInstance(int a1, const WCHAR *a2, _DWORD *a3)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  void **v6; // [esp+4h] [ebp-Ch]
  void *v7; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = CreatePrinterItemFromName(a2, &v7, v5, v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, _DWORD *))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           0,
           &BHID_SFUIObject,
           &_GUID_00000122_0000_0000_c000_000000000046,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
