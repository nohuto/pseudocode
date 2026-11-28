/*
 * XREFs of ?SetContext@CFolderThumbnail@@UEAAJW4WTS_CONTEXTFLAGS@@@Z @ 0x1800DFCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::SetContext(CFolderThumbnail *this, enum WTS_CONTEXTFLAGS a2)
{
  *((_DWORD *)this + 16) = a2;
  return 0LL;
}
