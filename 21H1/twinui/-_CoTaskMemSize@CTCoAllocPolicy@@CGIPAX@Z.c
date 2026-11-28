/*
 * XREFs of ?_CoTaskMemSize@CTCoAllocPolicy@@CGIPAX@Z @ 0x100E40A8
 * Callers:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3 (-_EnsureCapacity@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTCoAllocPolicy::_CoTaskMemSize(void *this)
{
  int v2; // edi
  LPMALLOC ppMalloc; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v2 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
           ppMalloc->GetSize,
           ppMalloc,
           this);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
      ppMalloc->Release,
      ppMalloc);
  }
  return v2;
}
