/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QAE@XZ @ 0x10230A23
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00 (-CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

DragViewTracker::DragDropOperationInfo *__thiscall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  DragViewTracker::DragDropOperationInfo *result; // eax

  *(GUID *)this = GUID_NULL;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  result = this;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  return result;
}
