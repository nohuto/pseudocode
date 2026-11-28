/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x18049E3A0
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x18015B690 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
