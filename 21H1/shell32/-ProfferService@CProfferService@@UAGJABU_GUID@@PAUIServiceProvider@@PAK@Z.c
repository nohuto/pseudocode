/*
 * XREFs of ?ProfferService@CProfferService@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x69963180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_Add@ABUSERVICE_ITEM@CProfferService@@@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QAEJABUSERVICE_ITEM@CProfferService@@PAI@Z @ 0x699630DB (--$_Add@ABUSERVICE_ITEM@CProfferService@@@-$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPP.c)
 */

int __thiscall CProfferService::ProfferService(
        void *ecx0,
        CProfferService *this,
        const struct _GUID *a3,
        struct IServiceProvider *a4,
        unsigned int *a5)
{
  int v5; // edi
  struct IServiceProvider *v7; // [esp+Ch] [ebp-18h] BYREF
  struct _GUID v8; // [esp+10h] [ebp-14h]
  int v9; // [esp+20h] [ebp-4h]

  v7 = a4;
  v8 = *a3;
  v9 = *((_DWORD *)this + 5) + 1;
  v5 = CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_Add<CProfferService::SERVICE_ITEM const &>(
         (_DWORD *)this + 1,
         (void **)&a4->__vftable,
         &v7,
         (int)ecx0);
  if ( v5 >= 0 )
  {
    ++*((_DWORD *)this + 5);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IServiceProvider *))a4->AddRef)(a4->AddRef, a4);
    *a5 = v9;
  }
  return v5;
}
