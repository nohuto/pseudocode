/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@CGHPAUIUnknown@@PAX@Z @ 0x69AE3730
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SGXPAUIUnknown@@@Z @ 0x69A2067F (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SGXPAUIUnknown@@@Z.c)
 */

int __stdcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB(void *p, void *pData)
{
  CTContainer_PolicyRelease<IUnknown>::Destroy(p);
  return 1;
}
