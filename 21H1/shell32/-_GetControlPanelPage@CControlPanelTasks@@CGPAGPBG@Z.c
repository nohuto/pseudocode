/*
 * XREFs of ?_GetControlPanelPage@CControlPanelTasks@@CGPAGPBG@Z @ 0x69C101C3
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

char *__thiscall CControlPanelTasks::_GetControlPanelPage(const wchar_t *this)
{
  char *result; // eax
  const WCHAR *v2; // edx
  unsigned __int16 *v3; // ecx
  unsigned __int16 *v4; // esi
  char *v6; // [esp+0h] [ebp-4h] BYREF

  result = (char *)_wcschr(this, 0x5Cu);
  v6 = result;
  if ( result )
  {
    v2 = (const WCHAR *)(result + 2);
    v3 = (unsigned __int16 *)(result + 2);
    v4 = (unsigned __int16 *)(result + 4);
    while ( *v3++ )
      ;
    _AllocStringWorker<CTCoAllocPolicy>(v2, v3 - v4, v3 - v4, &v6);
    return v6;
  }
  return result;
}
