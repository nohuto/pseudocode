/*
 * XREFs of ?Release@CHomeGroupUserGroupedFolder@@UAGKXZ @ 0x69C48880
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@W7AGKXZ @ 0x699B2910 (-Release@CHomeGroupUserGroupedFolder@@W7AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBA@AGKXZ @ 0x699B2920 (-Release@CHomeGroupUserGroupedFolder@@WBA@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBE@AGKXZ @ 0x699B2930 (-Release@CHomeGroupUserGroupedFolder@@WBE@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBI@AGKXZ @ 0x699B2940 (-Release@CHomeGroupUserGroupedFolder@@WBI@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBM@AGKXZ @ 0x699B2950 (-Release@CHomeGroupUserGroupedFolder@@WBM@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCA@AGKXZ @ 0x699B2960 (-Release@CHomeGroupUserGroupedFolder@@WCA@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCE@AGKXZ @ 0x699B2970 (-Release@CHomeGroupUserGroupedFolder@@WCE@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCI@AGKXZ @ 0x699B2980 (-Release@CHomeGroupUserGroupedFolder@@WCI@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCM@AGKXZ @ 0x699B2990 (-Release@CHomeGroupUserGroupedFolder@@WCM@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDA@AGKXZ @ 0x699B29A0 (-Release@CHomeGroupUserGroupedFolder@@WDA@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDE@AGKXZ @ 0x699B29B0 (-Release@CHomeGroupUserGroupedFolder@@WDE@AGKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WM@AGKXZ @ 0x699B29C0 (-Release@CHomeGroupUserGroupedFolder@@WM@AGKXZ.c)
 *     _CHomeGroupUserGroupedFolder_CreateInstance@12 @ 0x69C49876 (_CHomeGroupUserGroupedFolder_CreateInstance@12.c)
 * Callees:
 *     ??_GCHomeGroupUserGroupedFolder@@EAEPAXI@Z @ 0x69C46420 (--_GCHomeGroupUserGroupedFolder@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CHomeGroupUserGroupedFolder::Release(CHomeGroupUserGroupedFolder *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CHomeGroupUserGroupedFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
