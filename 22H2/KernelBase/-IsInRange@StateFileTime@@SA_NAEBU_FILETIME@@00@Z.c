/*
 * XREFs of ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x180105D40
 * Callers:
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180105FC0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1801060B8 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     CompareFileTime @ 0x18006A360 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsInRange(
        const struct _FILETIME *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3)
{
  char v5; // bl

  v5 = 0;
  if ( CompareFileTime(a1, a3) <= 0 )
    return CompareFileTime(a3, a2) <= 0;
  return v5;
}
