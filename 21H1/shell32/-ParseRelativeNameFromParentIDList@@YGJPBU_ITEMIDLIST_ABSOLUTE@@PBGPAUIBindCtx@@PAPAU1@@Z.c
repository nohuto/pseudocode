/*
 * XREFs of ?ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z @ 0x69A9AF31
 * Callers:
 *     ?Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A410 (-Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60C60 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge ParseRelativeNameFromParentIDList@<eax>(
        const ITEMIDLIST *a1@<ecx>,
        int a2@<esi>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct IBindCtx *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT v7; // edi
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-14h]
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)a4 = 0;
  v7 = SHBindToObject(0, a1, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, const wchar_t *, _DWORD, LPVOID *, _DWORD, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           0,
           L"::{863aa9fd-42df-457b-8e4d-0de1b8015c60}",
           0,
           &pv,
           0,
           a2);
    if ( v7 >= 0 )
    {
      v7 = SHILCombine((const ITEMIDLIST *)pv, a1, a4, v9, v10);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
