/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UAGKXZ @ 0x699738A0
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@W7AGKXZ @ 0x699B2750 (-AddRef@CHomeGroupUserGroupedFolder@@W7AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@AGKXZ @ 0x699B2760 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBE@AGKXZ @ 0x699B2770 (-AddRef@CHomeGroupUserGroupedFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@AGKXZ @ 0x699B2780 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBM@AGKXZ @ 0x699B2790 (-AddRef@CHomeGroupUserGroupedFolder@@WBM@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@AGKXZ @ 0x699B27A0 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCE@AGKXZ @ 0x699B27B0 (-AddRef@CHomeGroupUserGroupedFolder@@WCE@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@AGKXZ @ 0x699B27C0 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCM@AGKXZ @ 0x699B27D0 (-AddRef@CHomeGroupUserGroupedFolder@@WCM@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@AGKXZ @ 0x699B27E0 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDE@AGKXZ @ 0x699B27F0 (-AddRef@CHomeGroupUserGroupedFolder@@WDE@AGKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WM@AGKXZ @ 0x699B2800 (-AddRef@CHomeGroupUserGroupedFolder@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 14);
}
