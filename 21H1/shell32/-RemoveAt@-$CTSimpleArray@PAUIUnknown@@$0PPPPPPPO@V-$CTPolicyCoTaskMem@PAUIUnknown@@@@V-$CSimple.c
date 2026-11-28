/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x69A213A5
 * Callers:
 *     ?RemoveObjectAt@CEnumerableObjectCollection@@UAGJI@Z @ 0x69A21400 (-RemoveObjectAt@CEnumerableObjectCollection@@UAGJI@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406 (-_ReleaseContact@CPinnedPeopleList@@IAEJH@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B7A9 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NO.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  size_t v5; // [esp-4h] [ebp-Ch]

  v3 = this[1];
  if ( a2 >= v3 )
    return -2147316575;
  if ( a2 != v3 - 1 )
  {
    LODWORD(v5) = 4 * (v3 - a2) - 4;
    memmove((void *)(*this + 4 * a2), (const void *)(*this + 4 * a2 + 4), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
