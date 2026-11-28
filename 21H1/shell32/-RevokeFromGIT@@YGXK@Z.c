/*
 * XREFs of ?RevokeFromGIT@@YGXK@Z @ 0x69902C93
 * Callers:
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ??_GCNavigateAndSelectAsync@@AAEPAXI@Z @ 0x69B31A62 (--_GCNavigateAndSelectAsync@@AAEPAXI@Z.c)
 *     ??1CAutoplayDeviceData@@EAE@XZ @ 0x69C0EA08 (--1CAutoplayDeviceData@@EAE@XZ.c)
 *     ??1CCopyThread@@EAE@XZ @ 0x69C5BD5E (--1CCopyThread@@EAE@XZ.c)
 *     ??1CSendToMenu@@EAE@XZ @ 0x69C6C6EF (--1CSendToMenu@@EAE@XZ.c)
 *     ?Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C6CA50 (-Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall RevokeFromGIT(void *this)
{
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF

  if ( this )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 16))(
        *(_DWORD *)(*(_DWORD *)ppv + 16),
        ppv,
        this);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
}
