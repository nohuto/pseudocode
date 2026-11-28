/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800736F8
 * Callers:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180072A24 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x18009A550 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1802DA1E8 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x180073754 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 *v3; // rdx
  unsigned __int64 v4; // r8

  v2 = 0;
  if ( PathIsNetworkPathW(a1) || PathIsRelativeW(a1) || !(unsigned int)GetSubstitutedPath(a1, v3, v4) )
    return 1;
  return v2;
}
