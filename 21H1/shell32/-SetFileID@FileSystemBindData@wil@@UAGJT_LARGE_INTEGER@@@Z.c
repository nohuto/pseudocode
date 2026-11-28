/*
 * XREFs of ?SetFileID@FileSystemBindData@wil@@UAGJT_LARGE_INTEGER@@@Z @ 0x699742C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::SetFileID(wil::FileSystemBindData *this, union _LARGE_INTEGER a2)
{
  *(union _LARGE_INTEGER *)((char *)this + 604) = a2;
  return 0;
}
