/*
 * XREFs of ?GetCloudExperienceHostResultFromString@@YG?AW4CloudExperienceHostResult@@PBG@Z @ 0x103F5686
 * Callers:
 *     ?GetCloudExperienceHostResult@@YG?AW4CloudExperienceHostResult@@XZ @ 0x103F5615 (-GetCloudExperienceHostResult@@YG-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall GetCloudExperienceHostResultFromString(const WCHAR *this)
{
  int v1; // esi

  v1 = 1;
  if ( CompareStringOrdinal((LPCWCH)L"success", -1, this, -1, 1) != 2 )
  {
    if ( CompareStringOrdinal((LPCWCH)L"cancel", -1, this, -1, 1) == 2 )
      return 2;
    if ( CompareStringOrdinal((LPCWCH)L"abort", -1, this, -1, 1) != 2 )
      return v1;
    return 3;
  }
  return 0;
}
