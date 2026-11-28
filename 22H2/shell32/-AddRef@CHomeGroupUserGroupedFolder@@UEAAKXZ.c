/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x1800DFCB0
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x18015B7C0 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x18015B7D0 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x18015B7E0 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x18015B7F0 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x18015B800 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x18015B810 (-AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x18015B820 (-AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x18015B830 (-AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x18015B840 (-AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x18015B850 (-AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x18015B860 (-AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x18015B870 (-AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 28);
}
