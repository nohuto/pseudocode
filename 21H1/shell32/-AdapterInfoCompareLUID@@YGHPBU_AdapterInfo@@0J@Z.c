/*
 * XREFs of ?AdapterInfoCompareLUID@@YGHPBU_AdapterInfo@@0J@Z @ 0x69CFC6A5
 * Callers:
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     ?LUIDCompare@@YGHABU_LUID@@0@Z @ 0x699A539B (-LUIDCompare@@YGHABU_LUID@@0@Z.c)
 */

int __stdcall AdapterInfoCompareLUID(const struct _AdapterInfo *a1, const struct _AdapterInfo *a2, int a3)
{
  return LUIDCompare(a1, a2);
}
