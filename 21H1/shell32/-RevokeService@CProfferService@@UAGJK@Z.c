/*
 * XREFs of ?RevokeService@CProfferService@@UAGJK@Z @ 0x699679A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QAEJI@Z @ 0x699679F5 (-RemoveAt@-$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USERVIC.c)
 */

int __stdcall CProfferService::RevokeService(CProfferService *this, unsigned int a2)
{
  int v2; // edx
  int v3; // edi
  unsigned int v4; // ecx
  _DWORD *i; // eax

  v2 = -2147024809;
  v3 = 0;
  v4 = *((_DWORD *)this + 2);
  if ( v4 )
  {
    for ( i = (_DWORD *)*((_DWORD *)this + 1); i[5] != a2; i += 6 )
    {
      if ( ++v3 >= v4 )
        return v2;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*i + 8))(*(_DWORD *)(*(_DWORD *)*i + 8), *i);
    CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::RemoveAt(v3);
    return 0;
  }
  return v2;
}
