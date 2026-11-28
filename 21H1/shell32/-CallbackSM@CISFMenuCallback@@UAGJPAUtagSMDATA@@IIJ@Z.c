/*
 * XREFs of ?CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CDBB70
 * Callers:
 *     <none>
 * Callees:
 *     _SHNavigateToFavorite@20 @ 0x69CBD59A (_SHNavigateToFavorite@20.c)
 *     ?_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBCC0 (-_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetSFInfo@CISFMenuCallback@@AAEJPAUtagSMDATA@@PAUtagSMINFO@@@Z @ 0x69CDBDCD (-_GetSFInfo@CISFMenuCallback@@AAEJPAUtagSMDATA@@PAUtagSMINFO@@@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBE5E (-_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CISFMenuCallback::CallbackSM@<eax>(
        int a1@<esi>,
        IUnknown **this,
        struct tagSMDATA *a3,
        unsigned int a4,
        struct _GUID *a5,
        struct tagSMINFO *a6)
{
  int v6; // ecx

  v6 = 1;
  switch ( a4 )
  {
    case 6u:
      return CISFMenuCallback::_GetSFInfo((CISFMenuCallback *)this, a3, a6);
    case 8u:
      return CISFMenuCallback::_GetObject((CISFMenuCallback *)this, a3, a5, (void **)a6);
    case 9u:
      return SHNavigateToFavorite((IUnknown *)a3->psf, a3->pidlItem, a1, this[5], 0, 1);
    case 0x2Du:
      return CISFMenuCallback::_SetObject((CISFMenuCallback *)this, a3, a5, (void **)a6);
  }
  return v6;
}
