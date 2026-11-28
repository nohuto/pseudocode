/*
 * XREFs of ?CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z @ 0x69AEFE6A
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEFF66 (-CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __usercall CPL_AddTaskToRecentDocs(const ITEMIDLIST *a1@<ecx>, va_list a2@<edi>)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // [esp+0h] [ebp-268h]
  const struct _ITEMIDLIST_ABSOLUTE *v4; // [esp+0h] [ebp-268h]
  LPVOID pv; // [esp+4h] [ebp-264h] BYREF
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-260h] BYREF
  WCHAR pszName[260]; // [esp+Ch] [ebp-25Ch] BYREF
  _BYTE v8[80]; // [esp+214h] [ebp-54h] BYREF

  if ( (int)SHStringFromGUIDW(&CLSID_ControlPanelTasks, v8, 39) >= 0
    && StringCchPrintfW(a2, pszName, 260, L"shell:::%s", v8) >= 0 )
  {
    ppidl = 0;
    if ( SHParseDisplayName(pszName, 0, &ppidl, 0, 0) >= 0 )
    {
      if ( SHILCombine(a1, ppidl, (const struct _ITEMIDLIST_ABSOLUTE *)&pv, v3, (struct _ITEMIDLIST_ABSOLUTE **)pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl(v4);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
