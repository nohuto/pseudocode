/*
 * XREFs of ?Search@?$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z @ 0x103D463F
 * Callers:
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?LUIDCompare@@YGHABU_LUID@@0@Z @ 0x10152D4D (-LUIDCompare@@YGHABU_LUID@@0@Z.c)
 */

int __thiscall CDSA_Base<_AdapterInfo>::Search(HDSA *this, _DWORD *a2, int a3, int a4, int a5, int a6)
{
  int v7; // esi
  int v8; // edi
  _DWORD *ItemPtr; // eax

  v7 = 0;
  if ( *this )
    v8 = *(_DWORD *)*this;
  else
    v8 = 0;
  if ( v8 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*this, v7);
    if ( !LUIDCompare(a2, ItemPtr) )
      break;
    if ( ++v7 >= v8 )
      return -1;
  }
  return v7;
}
