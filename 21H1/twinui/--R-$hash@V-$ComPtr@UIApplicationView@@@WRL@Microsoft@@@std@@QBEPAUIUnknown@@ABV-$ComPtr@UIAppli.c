/*
 * XREFs of ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QBEPAUIUnknown@@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1023F875
 * Callers:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IBEIABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1023FF0A (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D5905 (--$As@UIUnknown@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIUnkno.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall std::hash<Microsoft::WRL::ComPtr<IApplicationView>>::operator()(void *this, int *a2)
{
  void *v3; // eax
  int v4; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( !*a2 )
    return 0;
  v7 = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<IApplicationView>::As<IUnknown>(a2, &v7);
  if ( (int)v3 >= 0 )
  {
    v4 = v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\stl\\WrlStlInterop.h",
      v3,
      v5,
      v6,
      v7);
    v4 = *a2;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  return v4;
}
