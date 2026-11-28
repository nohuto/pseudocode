/*
 * XREFs of _ParsePrinterNameEx@20 @ 0x699691C4
 * Callers:
 *     _Printjob_GetPidl@8 @ 0x69969140 (_Printjob_GetPidl@8.c)
 *     _Printer_AddPrinterPropPages@8 @ 0x69A36310 (_Printer_AddPrinterPropPages@8.c)
 *     _Printer_LoadIconsW@12 @ 0x69A363F0 (_Printer_LoadIconsW@12.c)
 *     _Printers_RegisterWindowW@16 @ 0x69A364F0 (_Printers_RegisterWindowW@16.c)
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Printers_CreateBindInfo@20 @ 0x6996926F (_Printers_CreateBindInfo@20.c)
 *     _ParsePrinterName @ 0x69969317 (_ParsePrinterName.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge ParsePrinterNameEx@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4, int a5, int a6)
{
  HRESULT v7; // edi
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+10h] [ebp-8h] BYREF

  v7 = Printers_CreateBindInfo(1, 0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *, int))ppbc->RegisterObjectParam)(
             ppbc->RegisterObjectParam,
             ppbc,
             L"PrintersBindInfo",
             ppv,
             a3);
      if ( v7 >= 0 )
        v7 = ParsePrinterName(a2, a1, ppbc);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
