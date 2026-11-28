/*
 * XREFs of _DSA_Create@8 @ 0x1010C700
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x1010C23F (-CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     _DSA_Clone@4 @ 0x1010C5F0 (_DSA_Clone@4.c)
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x10309CC3 (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     PopulateAdapterInfoList @ 0x103D45D3 (PopulateAdapterInfoList.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // ecx
  HANDLE ProcessHeap; // eax
  struct _DSA *v4; // eax
  int v5; // edx
  SIZE_T v7; // [esp-4h] [ebp-8h]

  v2 = 0;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    LODWORD(v7) = 20;
    v4 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, v7);
    v2 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 3) = cbItem;
      v5 = cItemGrow;
      if ( 0x7FFFFFFF / cbItem < cItemGrow )
        v5 = 0x7FFFFFFF / cbItem;
      if ( v5 <= 1 )
        v5 = 1;
      *((_DWORD *)v4 + 4) = v5;
    }
  }
  return v2;
}
