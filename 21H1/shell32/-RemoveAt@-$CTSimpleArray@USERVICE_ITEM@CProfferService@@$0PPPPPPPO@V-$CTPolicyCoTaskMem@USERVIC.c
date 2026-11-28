/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QAEJI@Z @ 0x699679F5
 * Callers:
 *     ?RevokeService@CProfferService@@UAGJK@Z @ 0x699679A0 (-RevokeService@CProfferService@@UAGJK@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::RemoveAt(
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
    LODWORD(v5) = 24 * (v3 - a2) - 24;
    memmove((void *)(*this + 24 * a2), (const void *)(*this + 24 * a2 + 24), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
