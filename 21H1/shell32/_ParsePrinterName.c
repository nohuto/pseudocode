/*
 * XREFs of _ParsePrinterName @ 0x69969317
 * Callers:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     _SHObjectProperties@16 @ 0x69A59410 (_SHObjectProperties@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge ParsePrinterName@<eax>(
        const struct _ITEMIDLIST_ABSOLUTE *a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        int a4)
{
  HRESULT v5; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-20h]
  HRESULT v9; // [esp+8h] [ebp-1Ch]
  void *ppv; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-8h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    *(_DWORD *)a1 = 0;
    v5 = SHGetKnownFolderIDList(&FOLDERID_PrintersFolder, 0, 0, &ppidl);
    if ( v5 >= 0 )
    {
      v9 = CoInitializeEx(0, 6u);
      v5 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, int, _DWORD, LPVOID *, _DWORD, int))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               0,
               a4,
               a2,
               0,
               &pv,
               0,
               a3);
        if ( v5 >= 0 )
        {
          v5 = SHILCombine((const ITEMIDLIST *)pv, ppidl, a1, v7, v8);
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(ppidl);
      if ( v9 >= 0 )
        CoUninitialize();
    }
  }
  return v5;
}
