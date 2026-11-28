/*
 * XREFs of _anonymous_namespace_::IsAnyAppRunningAboveLock @ 0x102512F7
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x10250050 (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5 (--$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __thiscall anonymous_namespace_::IsAnyAppRunningAboveLock(void *this)
{
  char v1; // bl
  int Buffer; // [esp+8h] [ebp-8h] BYREF
  char v4; // [esp+Fh] [ebp-1h] BYREF

  v1 = 0;
  Buffer = 0;
  if ( (wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_ABOVE_LOCK_APP_ACTIVE, &v4, &Buffer, (int)this) & 0x80000000) == 0
    && v4 )
  {
    return Buffer != 0;
  }
  return v1;
}
