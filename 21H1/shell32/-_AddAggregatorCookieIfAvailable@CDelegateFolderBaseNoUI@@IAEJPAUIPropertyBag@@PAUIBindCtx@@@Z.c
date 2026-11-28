/*
 * XREFs of ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IAEJPAUIPropertyBag@@PAUIBindCtx@@@Z @ 0x69CBAE48
 * Callers:
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBAEB1 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     _IUnknown_GetCookieFromProvider@12 @ 0x69CB84AE (_IUnknown_GetCookieFromProvider@12.c)
 */

int __thiscall CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(
        void **this,
        IPropertyBag *propBag,
        struct IBindCtx *a3)
{
  int CookieFromProvider; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  DWORD value; // [esp+4h] [ebp-8h] BYREF
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  CookieFromProvider = 0;
  if ( a3
    && GetObjectFromBindCtx(
         (int)L"ProgressAggregatorProvider",
         (int)a3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &ppv,
         v5,
         (void **)value) >= 0 )
  {
    CookieFromProvider = IUnknown_GetCookieFromProvider((_DWORD **)ppv, &value);
    if ( CookieFromProvider >= 0 )
      CookieFromProvider = PSPropertyBag_WriteDWORD(propBag, L"AggregatorCookie", value);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return CookieFromProvider;
}
