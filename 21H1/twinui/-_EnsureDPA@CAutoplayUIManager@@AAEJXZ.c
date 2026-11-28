/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AAEJXZ @ 0x101D4A2B
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788 (-RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 */

int __thiscall CAutoplayUIManager::_EnsureDPA(CAutoplayUIManager *this)
{
  int v1; // esi

  v1 = 0;
  if ( !LODWORD(stru_1043C948.SpinCount) )
  {
    LODWORD(stru_1043C948.SpinCount) = DPA_Create(4);
    if ( !LODWORD(stru_1043C948.SpinCount) )
      return -2147024882;
  }
  return v1;
}
