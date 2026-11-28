/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 * Callees:
 *     ?AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z @ 0x698FD717 (-AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z.c)
 *     ?SetSite@CRegistryVerbArray@@QAEXPAUIUnknown@@@Z @ 0x698FD8D8 (-SetSite@CRegistryVerbArray@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z @ 0x699642EF (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
        unsigned int a2,
        IUnknown *punk,
        struct IAssociationElement *a4,
        HKEY a5,
        const unsigned __int16 *a6)
{
  HDSA v7; // eax
  unsigned int v8; // esi
  void *ppv[5]; // [esp+18h] [ebp-14h] BYREF

  v7 = DSA_Create(160, 4);
  v8 = 0;
  *(_DWORD *)this = v7;
  if ( v7 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(ppv);
    if ( IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, ppv) >= 0 )
      CRegistryVerbArray::SetSite(this, punk);
    Microsoft::WRL::ComPtr<IBindCtx>::operator=((char *)this + 4, a4);
    CRegistryVerbArray::AddKeys(this, a5, a6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(ppv);
    if ( *(_DWORD *)this )
      v8 = **(_DWORD **)this;
  }
  return a2 < v8 ? 0 : -2147467259;
}
