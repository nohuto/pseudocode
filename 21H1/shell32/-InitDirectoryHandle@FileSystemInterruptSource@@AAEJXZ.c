/*
 * XREFs of ?InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ @ 0x69970B96
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EAEXXZ @ 0x69970D10 (-v_CreateEvent@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3FD0 (-RefreshOplock@FileSystemInterruptSource@@UAGJXZ.c)
 */

void *__thiscall FileSystemInterruptSource::InitDirectoryHandle(FileSystemInterruptSource *this)
{
  FileSystemInterruptSource *v2; // edi
  void *result; // eax
  void *refreshed; // eax
  void *v5; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (FileSystemInterruptSource *)((char *)this + 16);
  result = (void *)FileSystemInterruptSource::OpenInterruptHandle((FileSystemInterruptSource *)((char *)this + 16), 1);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      return 0;
    refreshed = (void *)FileSystemInterruptSource::RefreshOplock(v2);
    v5 = refreshed;
    if ( (int)refreshed >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        refreshed,
        v6,
        v7,
        savedregs);
      return v5;
    }
  }
  return result;
}
