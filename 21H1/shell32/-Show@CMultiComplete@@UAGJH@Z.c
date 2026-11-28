/*
 * XREFs of ?Show@CMultiComplete@@UAGJH@Z @ 0x69C3DC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 */

int __stdcall CMultiComplete::Show(CMultiComplete *this, int a2)
{
  if ( !a2 )
  {
    CJobInfo::Stop((CMultiComplete *)((char *)this + 44));
    CMultiComplete::_HidePopup(this);
  }
  return 0;
}
