/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x100ACF5C
 * Callers:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 12) = *((_DWORD *)this + 3);
}
