/*
 * XREFs of ?_ShellImageListPreload@@YGHXZ @ 0x69AA137C
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHAddSparseIcon@12 @ 0x69AA6645 (_SHAddSparseIcon@12.c)
 */

int __usercall _ShellImageListPreload@<eax>(const WCHAR *a1@<ebx>)
{
  _RTL_CRITICAL_SECTION *v1; // eax
  int v2; // esi
  signed int i; // edi
  _RTL_CRITICAL_SECTION *v4; // eax
  size_t v6; // [esp-4h] [ebp-22Ch]
  _BYTE v7[12]; // [esp+8h] [ebp-220h] BYREF
  int v8; // [esp+14h] [ebp-214h]
  unsigned __int16 v9[262]; // [esp+18h] [ebp-210h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  v2 = 0;
  for ( i = 0; i <= 48; ++i )
  {
    LODWORD(v6) = 536;
    memset(v7, 0, v6);
    if ( GetShellIconLocation((int)v7, i, a1) < 0 )
      break;
    if ( SHAddSparseIcon(v9, v8, 0) == -1 )
      goto LABEL_6;
  }
  v2 = 1;
LABEL_6:
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v4);
  return v2;
}
