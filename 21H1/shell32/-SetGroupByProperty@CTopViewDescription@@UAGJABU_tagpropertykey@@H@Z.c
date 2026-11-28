/*
 * XREFs of ?SetGroupByProperty@CTopViewDescription@@UAGJABU_tagpropertykey@@H@Z @ 0x69A5ABE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

int __stdcall CTopViewDescription::SetGroupByProperty(RTL_SRWLOCK *this, const struct _tagpropertykey *a2, void *a3)
{
  AcquireSRWLockExclusive(this + 4);
  qmemcpy(&this[286], a2, 0x14u);
  if ( !operator==(a2, &PKEY_Null) )
  {
    qmemcpy(&this[303], a2, 0x14u);
    qmemcpy(&this[296], &PKEY_Null, 0x14u);
  }
  this[291].Ptr = a3;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
