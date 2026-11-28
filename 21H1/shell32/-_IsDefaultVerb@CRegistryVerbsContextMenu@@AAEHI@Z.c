/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z @ 0x69904922 (-GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ @ 0x6990498B (-_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C (_DoesBoundedItemArrayMatchAQS@20.c)
 */

int __thiscall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int i)
{
  int v3; // edi
  bool v4; // zf
  const unsigned __int16 *v5; // ecx
  _DWORD *ItemPtr; // eax
  void *v7; // esi
  int v8; // ecx
  void **v10; // [esp+0h] [ebp-28h]
  unsigned int *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v3 = 0;
  v4 = (*((_BYTE *)this + 88) & 0x20) == 0;
  v12 = 0;
  if ( v4 )
  {
    pv[0] = 0;
    v14 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(1, this, this);
    CoTaskMemFree(0);
    if ( CRegistryVerbArray::GetString((CRegistryVerbsContextMenu *)((char *)this + 64), i, v5, (unsigned __int16 **)pv) >= 0
      || (CoTaskMemFree(pv[0]),
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i),
          SHRegAllocData((HKEY)&stru_69840958, 2u, (const unsigned __int16 *)pv, ItemPtr[1], v10, v11) >= 0) )
    {
      v7 = pv[0];
      if ( *(_WORD *)pv[0] )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((_DWORD *)this + 12), v7, v8, &v12);
          v3 = v12;
        }
      }
      else
      {
        v3 = 1;
      }
    }
    else
    {
      v7 = pv[0];
    }
    v14 = 1;
    CoTaskMemFree(v7);
  }
  return v3;
}
