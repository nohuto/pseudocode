/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800E25FC
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800E24A0 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180107DA0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  const ITEMIDLIST *v9; // rbp
  HRESULT result; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-158h] BYREF
  signed __int32 v12; // [rsp+38h] [rbp-150h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-148h] BYREF

  lpVtbl = a2->lpVtbl;
  pidl = a3;
  v12 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &pidl,
         &v12) >= 0
    && (((v12 & 0x30000000) != 0) & !_bittest(&v12, 0x16u)) != 0
    && (*((_BYTE *)this + 636) & 0x40) != 0 )
  {
    v8 = 16385;
  }
  v9 = pidl;
  *a4 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
         a2,
         v9,
         v8,
         &pstr) < 0
    || (result = StrRetToBufW(&pstr, v9, a4, 0x104u), result < 0) )
  {
    result = DisplayNameOfW(a2, pidl, v8 & 0xFFFFBFFF, a4, 260);
    if ( result < 0 )
      return DisplayNameOfW(a2, pidl, 1LL, a4, 260);
  }
  return result;
}
