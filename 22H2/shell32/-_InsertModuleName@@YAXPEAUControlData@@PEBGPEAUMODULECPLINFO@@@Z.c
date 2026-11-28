/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x1800EA5BC
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800EA38C (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800EA7CC (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x1800EA684 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, struct MODULECPLINFO *a3)
{
  const WCHAR *FileNameW; // rax
  struct _DSA *v6; // rcx
  int v7; // edi
  LPCWSTR *ItemPtr; // rax

  *(_QWORD *)a3 = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *((_QWORD *)a3 + 1) = FileNameW;
    if ( !(unsigned int)_DontLoadCPL(FileNameW) )
    {
      v6 = (struct _DSA *)*((_QWORD *)a1 + 1);
      v7 = *(_DWORD *)v6 - 1;
      if ( v7 < 0 )
      {
LABEL_9:
        DSA_InsertItem(v6, 0x7FFFFFFF, a3);
        return;
      }
      while ( 1 )
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 1), v7);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
          break;
        if ( --v7 < 0 )
        {
          v6 = (struct _DSA *)*((_QWORD *)a1 + 1);
          goto LABEL_9;
        }
      }
    }
    g_pfn_Str_SetPtrW((LPWSTR *)a3, 0LL);
  }
}
