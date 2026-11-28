/*
 * XREFs of _DSA_GetSize@4 @ 0x69CED830
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69AC83E0 (-DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall DSA_GetSize(HDSA hdsa)
{
  if ( hdsa )
    return *((unsigned int *)hdsa + 3) * (unsigned __int64)*((unsigned int *)hdsa + 2) + 20;
  else
    return 0LL;
}
