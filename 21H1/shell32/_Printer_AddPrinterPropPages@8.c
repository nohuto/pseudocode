/*
 * XREFs of _Printer_AddPrinterPropPages@8 @ 0x69A36310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z @ 0x69ADEF27 (-DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z.c)
 */

LSTATUS __stdcall Printer_AddPrinterPropPages(int a1, struct _DCA *a2)
{
  LSTATUS result; // eax
  int v3; // ecx
  struct _DSA *v4; // eax
  struct _DSA *v5; // esi
  struct _PROPSHEETHEADERW_V2 *v6; // [esp+0h] [ebp-1Ch]
  struct IDataObject *v7; // [esp+4h] [ebp-18h]
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  HKEY v9; // [esp+10h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+14h] [ebp-8h] BYREF

  phkResult = 0;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &phkResult);
  if ( phkResult )
  {
    if ( ParsePrinterNameEx((int)&pv, a1, a1, v3, 0, v3) >= 0 )
    {
      if ( SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, 0, (int)&_GUID_0000010e_0000_0000_c000_000000000046, &v9) >= 0 )
      {
        v4 = DSA_Create(16, 4);
        v5 = v4;
        if ( v4 )
        {
          _AddItemsFromKey(v4, phkResult, L"shellex\\PropertySheetHandlers", 0, 0, 0, 0, 0);
          DCA_AppendClassSheetInfo(a2, v9, v6, v7);
          DSA_Destroy(v5);
        }
        (*(void (__thiscall **)(_DWORD, HKEY))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(phkResult);
  }
  return result;
}
