/*
 * XREFs of ?_GetSFInfo@CISFMenuCallback@@AAEJPAUtagSMDATA@@PAUtagSMINFO@@@Z @ 0x69CDBDCD
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CDBB70 (-CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z.c)
 * Callees:
 *     ?_IsVisible@CISFMenuCallback@@AAEHPAU_ITEMID_CHILD@@@Z @ 0x69CDBDFE (-_IsVisible@CISFMenuCallback@@AAEHPAU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CISFMenuCallback::_GetSFInfo(CISFMenuCallback *this, struct tagSMDATA *a2, struct tagSMINFO *a3)
{
  if ( a2->uIdAncestor == -1
    && (a3->dwMask & 2) != 0
    && CISFMenuCallback::_IsVisible(this, (struct _ITEMID_CHILD *)a2->pidlItem) )
  {
    a3->dwFlags |= 0x80u;
  }
  return 0;
}
