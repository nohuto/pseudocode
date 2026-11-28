/*
 * XREFs of ?OnNewImageAvailable@CThumbnailControlCallback@@UAGJXZ @ 0x69BE9180
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CThumbnailControlHost@@QAEJXZ @ 0x69BE930A (-Update@CThumbnailControlHost@@QAEJXZ.c)
 */

int __stdcall CThumbnailControlCallback::OnNewImageAvailable(CThumbnailControlCallback *this)
{
  CThumbnailControlHost *v1; // ecx

  v1 = (CThumbnailControlHost *)*((_DWORD *)this + 2);
  if ( v1 )
    CThumbnailControlHost::Update(v1);
  return 0;
}
