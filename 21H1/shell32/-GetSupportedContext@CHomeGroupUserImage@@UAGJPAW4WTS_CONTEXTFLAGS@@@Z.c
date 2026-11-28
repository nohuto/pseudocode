/*
 * XREFs of ?GetSupportedContext@CHomeGroupUserImage@@UAGJPAW4WTS_CONTEXTFLAGS@@@Z @ 0x69972390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserImage::GetSupportedContext(CHomeGroupUserImage *this, enum WTS_CONTEXTFLAGS *a2)
{
  *a2 = WTSCF_WIDE|WTSCF_SQUARE|WTSCF_APPSTYLE;
  return 0;
}
