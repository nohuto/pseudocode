/*
 * XREFs of ?SetContext@CFolderThumbnail@@UAGJW4WTS_CONTEXTFLAGS@@@Z @ 0x699726B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderThumbnail::SetContext(CFolderThumbnail *this, enum WTS_CONTEXTFLAGS a2)
{
  *((_DWORD *)this + 10) = a2;
  return 0;
}
