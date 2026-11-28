/*
 * XREFs of ?__InitImageLists@CFTAssocInfo@@IAEJXZ @ 0x69C60585
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 * Callees:
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 */

int __thiscall CFTAssocInfo::__InitImageLists(CFTAssocInfo *this)
{
  if ( !CFTAssocInfo::_himlSysLarge || !CFTAssocInfo::_himlSysSmall )
    Shell_GetImageLists(&CFTAssocInfo::_himlSysLarge, &CFTAssocInfo::_himlSysSmall);
  return 0;
}
