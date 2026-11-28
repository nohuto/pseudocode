/*
 * XREFs of ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UAG?AU_GUID@@XZ @ 0x100D1950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__stdcall CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(
        CDCompAbstractThumbnail::CStoryboardExtraData *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // eax

  result = retstr;
  *retstr = *(struct _GUID *)((char *)this + 12);
  return result;
}
