/*
 * XREFs of ?CalcBucketedScaleFactor@@YGIUtagSIZE@@0@Z @ 0x103F7FD6
 * Callers:
 *     ?GetLegacyPhoneScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x103F808B (-GetLegacyPhoneScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     ?SatisfyMinResolutionBarForBucketedScale@@YGIIUtagSIZE@@@Z @ 0x103F8120 (-SatisfyMinResolutionBarForBucketedScale@@YGIIUtagSIZE@@@Z.c)
 */

unsigned int __stdcall CalcBucketedScaleFactor(struct tagSIZE a1, struct tagSIZE a2)
{
  struct tagSIZE _FFFFFFFC; // [esp-4h] [ebp-4h]

  _FFFFFFFC.cx = a1.cy;
  return SatisfyMinResolutionBarForBucketedScale(a1.cx, _FFFFFFFC);
}
