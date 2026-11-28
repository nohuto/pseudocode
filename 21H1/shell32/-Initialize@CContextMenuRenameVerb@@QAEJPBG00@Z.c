/*
 * XREFs of ?Initialize@CContextMenuRenameVerb@@QAEJPBG00@Z @ 0x69CB62A1
 * Callers:
 *     _Create_ContextMenuRenameVerbWithInvokeMask@28 @ 0x69CB73B0 (_Create_ContextMenuRenameVerbWithInvokeMask@28.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CContextMenuRenameVerb::Initialize(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int result; // eax
  unsigned int v6; // kr00_4
  unsigned int v7; // kr04_4

  result = _AllocStringWorker<CTCoAllocPolicy>(L"delete", 6u, (int)this, this + 18);
  if ( result >= 0 )
  {
    v6 = wcslen(a3);
    result = _AllocStringWorker<CTCoAllocPolicy>(a3, v6, v6, this + 19);
    if ( result >= 0 )
    {
      v7 = wcslen(a4);
      return _AllocStringWorker<CTCoAllocPolicy>(a4, v7, v7, this + 20);
    }
  }
  return result;
}
