/*
 * XREFs of ?CoCreateAndInitWithIDList@@YGJABU_GUID@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@0PAPAX@Z @ 0x69A29236
 * Callers:
 *     ?Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69A283B0 (-Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CoCreateAndInitWithIDList(
        const struct _GUID *a1,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = CoCreateInstance(&CLSID_CDBurnFolder, 0, 3u, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_SetIDList((_DWORD **)ppv, (const struct _ITEMIDLIST_ABSOLUTE *)a1);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, const struct _ITEMIDLIST_ABSOLUTE *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
             a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
