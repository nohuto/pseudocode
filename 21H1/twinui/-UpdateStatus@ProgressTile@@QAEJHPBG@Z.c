/*
 * XREFs of ?UpdateStatus@ProgressTile@@QAEJHPBG@Z @ 0x1037B712
 * Callers:
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SetInfo@ProgressTile@@AAEJXZ @ 0x1037BBCB (-_SetInfo@ProgressTile@@AAEJXZ.c)
 */

int __thiscall ProgressTile::UpdateStatus(LPVOID *this, void *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // esi
  int result; // eax
  unsigned __int16 *v6; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v6 = 0;
  if ( a3 )
  {
    result = _AllocStringWorker<CTCoAllocPolicy>(a3, wcslen(a3), (int)a3, &v6);
    v4 = v6;
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
  {
    CoTaskMemFree(this[73]);
    this[73] = v4;
    this[81] = a2;
    return ProgressTile::_SetInfo((ProgressTile *)this);
  }
  return result;
}
