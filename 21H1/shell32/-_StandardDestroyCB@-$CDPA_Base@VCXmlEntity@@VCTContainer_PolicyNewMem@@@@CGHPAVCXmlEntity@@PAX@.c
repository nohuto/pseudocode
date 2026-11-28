/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@CGHPAVCXmlEntity@@PAX@Z @ 0x69C50750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void (__thiscall ***p)(void *, int),
        void *pData)
{
  if ( p )
    (**p)(p, 1);
  return 1;
}
