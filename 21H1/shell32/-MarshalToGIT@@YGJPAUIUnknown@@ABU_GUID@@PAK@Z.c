/*
 * XREFs of ?MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69902DBF
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31C1F (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54 (--0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z.c)
 *     ?Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C6CA50 (-Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge MarshalToGIT@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        unsigned int *a5)
{
  HRESULT v5; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  a3->__vftable = 0;
  v5 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, struct IUnknown *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
