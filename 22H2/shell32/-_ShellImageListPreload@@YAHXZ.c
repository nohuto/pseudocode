/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x1802898F4
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     SHAddSparseIcon @ 0x18028F3EC (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  signed int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _RTL_CRITICAL_SECTION *v11; // rax
  struct _SHSTOCKICONINFO v13; // [rsp+20h] [rbp-238h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v4);
  v5 = 0;
  v6 = 1;
  do
  {
    memset_0(&v13, 0, sizeof(v13));
    if ( (int)GetShellIconLocation(v5, &v13) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v13.szPath, v13.iIcon, 0) == -1 )
    {
      v6 = 0;
      break;
    }
    ++v5;
  }
  while ( v5 <= 48 );
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v7, v9, v10);
  LeaveCriticalSection(v11);
  return v6;
}
