/*
 * XREFs of ?_SetThisAsExclusive@CAutoplayDialog@@AAEJXZ @ 0x101D39AA
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 * Callees:
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 */

int __thiscall CAutoplayDialog::_SetThisAsExclusive(PCWSTR *this)
{
  int result; // eax

  if ( this[59] )
    result = CAutoplayUIManager::SetExclusive((CAutoplayUIManager *)this, this[59]);
  else
    result = CAutoplayUIManager::SetExclusive((CAutoplayUIManager *)this, this[2]);
  if ( result >= 0 )
    this[58] = 0;
  return result;
}
