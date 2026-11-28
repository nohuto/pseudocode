/*
 * XREFs of ?_EnsureOverlappedInitialized@CHandleStream@@AAEJXZ @ 0x69C17A3F
 * Callers:
 *     ?Read@CHandleStream@@UAGJPAXKPAK@Z @ 0x69C15090 (-Read@CHandleStream@@UAGJPAXKPAK@Z.c)
 *     ?Write@CHandleStream@@UAGJPBXKPAK@Z @ 0x69C162F0 (-Write@CHandleStream@@UAGJPBXKPAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CHandleStream::_EnsureOverlappedInitialized(CHandleStream *this)
{
  unsigned int result; // eax
  HANDLE EventW; // eax

  result = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  if ( !*((_DWORD *)this + 7) )
  {
    EventW = CreateEventW(0, 0, 1, 0);
    *((_DWORD *)this + 7) = EventW;
    return EventW == 0 ? 0x8007000E : 0;
  }
  return result;
}
