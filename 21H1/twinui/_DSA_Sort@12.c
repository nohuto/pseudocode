/*
 * XREFs of _DSA_Sort@12 @ 0x103D7F20
 * Callers:
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _DSA_MergeSort @ 0x103D7CB3 (_DSA_MergeSort.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  int v5[6]; // [esp+0h] [ebp-1Ch] BYREF

  if ( !pfnCompare )
    return 0;
  v3 = *(_DWORD *)pdsa;
  v5[5] = 0;
  v5[0] = v3;
  v5[1] = *((_DWORD *)pdsa + 1);
  v5[2] = *((_DWORD *)pdsa + 3);
  v5[3] = (int)pfnCompare;
  v5[4] = lParam;
  return DSA_MergeSort(v5);
}
