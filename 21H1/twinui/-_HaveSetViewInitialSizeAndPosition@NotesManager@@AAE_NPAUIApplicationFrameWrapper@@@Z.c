/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AAE_NPAUIApplicationFrameWrapper@@@Z @ 0x102F57F5
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0 (-OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QBE_NXZ @ 0x102E2115 (-HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QBE_NXZ.c)
 */

char __thiscall NotesManager::_HaveSetViewInitialSizeAndPosition(
        RTL_SRWLOCK *this,
        struct IApplicationFrameWrapper *a2)
{
  RTL_SRWLOCK *v3; // esi
  NotesManager::ViewInfo **Ptr; // edx
  NotesManager::ViewInfo **v5; // ecx
  char v6; // bl

  v3 = this + 50;
  AcquireSRWLockShared(this + 50);
  Ptr = (NotesManager::ViewInfo **)this[53].Ptr;
  v5 = (NotesManager::ViewInfo **)this[52].Ptr;
  if ( v5 == Ptr )
    goto LABEL_7;
  do
  {
    if ( a2 == *((struct IApplicationFrameWrapper **)*v5 + 3) )
      break;
    v5 += 2;
  }
  while ( v5 != Ptr );
  if ( v5 == Ptr || !NotesManager::ViewInfo::HasLastNotifiedSpatialData(*v5) )
LABEL_7:
    v6 = 0;
  else
    v6 = 1;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v6;
}
