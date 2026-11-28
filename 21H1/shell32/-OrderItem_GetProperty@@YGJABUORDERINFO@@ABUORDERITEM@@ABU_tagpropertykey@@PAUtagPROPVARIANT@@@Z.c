/*
 * XREFs of ?OrderItem_GetProperty@@YGJABUORDERINFO@@ABUORDERITEM@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C484FE
 * Callers:
 *     ?OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z @ 0x69C4839A (-OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge OrderItem_GetProperty@<eax>(
        LPCITEMIDLIST *a1@<edx>,
        int a2@<ecx>,
        const struct ORDERINFO *a3,
        PROPVARIANT *pvar,
        const struct _tagpropertykey *a5,
        struct tagPROPVARIANT *a6)
{
  void *v8; // eax
  void *v9; // esi
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  void *ppvItem[5]; // [esp+14h] [ebp-14h] BYREF

  PropVariantClear(pvar);
  ppvItem[0] = 0;
  ppvItem[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
  v8 = (void *)SHCreateItemWithParent(
                 0,
                 *(IShellFolder **)(a2 + 4),
                 *a1,
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 ppvItem);
  v9 = v8;
  if ( (int)v8 >= 0 )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, void *, const struct ORDERINFO *, PROPVARIANT *))(*(_DWORD *)ppvItem[0]
                                                                                                 + 52))(
                    *(_DWORD *)(*(_DWORD *)ppvItem[0] + 52),
                    ppvItem[0],
                    a3,
                    pvar);
    v9 = v10;
    if ( (int)v10 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\OrderInfo.h",
        v10,
        v12,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\OrderInfo.h",
      v8,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
  return v9;
}
