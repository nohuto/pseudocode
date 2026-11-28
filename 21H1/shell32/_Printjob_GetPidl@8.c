/*
 * XREFs of _Printjob_GetPidl@8 @ 0x69969140
 * Callers:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHELL32_Printjob_GetPidl@8 @ 0x69AD49C0 (_SHELL32_Printjob_GetPidl@8.c)
 * Callees:
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?Printjob_FillPidl@@YGXPAUIDPRINTJOB@@PBUtagSHCNF_PRINTJOB_DATA@@@Z @ 0x69969198 (-Printjob_FillPidl@@YGXPAUIDPRINTJOB@@PBUtagSHCNF_PRINTJOB_DATA@@@Z.c)
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPITEMIDLIST __thiscall Printjob_GetPidl(void *this)
{
  LPITEMIDLIST v1; // esi
  struct IDPRINTJOB *v3; // [esp+0h] [ebp-28h]
  const struct tagSHCNF_PRINTJOB_DATA *v4; // [esp+4h] [ebp-24h]
  ITEMIDLIST *pidl1; // [esp+8h] [ebp-20h]
  ITEMIDLIST pidl2; // [esp+Ch] [ebp-1Ch] BYREF

  v1 = 0;
  if ( ParsePrinterNameEx(this, 0, this) >= 0 )
  {
    Printjob_FillPidl(v3, v4);
    v1 = ILCombine(pidl1, &pidl2);
    CoTaskMemFree(pidl1);
  }
  return v1;
}
