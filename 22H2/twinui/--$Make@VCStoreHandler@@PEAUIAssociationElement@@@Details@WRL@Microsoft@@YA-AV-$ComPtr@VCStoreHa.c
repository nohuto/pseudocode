/*
 * XREFs of ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180009FEC
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180009DBC (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x18000A04C (--0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CStoreHandler **__fastcall Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
        CStoreHandler **a1,
        struct IAssociationElement **a2)
{
  CStoreHandler *v4; // rax
  CStoreHandler *v5; // rdi

  *a1 = 0LL;
  v4 = (CStoreHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CStoreHandler::CStoreHandler(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release();
    *a1 = v5;
  }
  return a1;
}
