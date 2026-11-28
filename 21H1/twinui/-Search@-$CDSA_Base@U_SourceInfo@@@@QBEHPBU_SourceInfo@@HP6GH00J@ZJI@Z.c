/*
 * XREFs of ?Search@?$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z @ 0x103D4685
 * Callers:
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?SourceInfoCompareID@@YGHPBU_SourceInfo@@0J@Z @ 0x103D4713 (-SourceInfoCompareID@@YGHPBU_SourceInfo@@0J@Z.c)
 */

int __thiscall CDSA_Base<_SourceInfo>::Search(HDSA *this, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct _SourceInfo *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !SourceInfoCompareID(0, ItemPtr, a5) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
