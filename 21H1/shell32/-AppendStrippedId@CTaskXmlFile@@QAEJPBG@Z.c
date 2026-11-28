/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QAEJPBG@Z @ 0x698AA6D2
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CTaskXmlFile::AppendStrippedId(HDPA *this, const unsigned __int16 *a2)
{
  int v3; // esi
  void *p; // [esp+Ch] [ebp-4h] BYREF

  v3 = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), a2 + 1, &p);
  if ( v3 >= 0 )
  {
    if ( DPA_InsertPtr(this[135], 0x7FFFFFFF, p) == -1 )
    {
      v3 = -2147024882;
      CoTaskMemFree(p);
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
