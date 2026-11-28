/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IAEJPAUIPropertyBag@@@Z @ 0x698F4687
 * Callers:
 *     ?Initialize@CCommandStoreShimBase@@UAGJPBGPAUIPropertyBag@@@Z @ 0x698F4670 (-Initialize@CCommandStoreShimBase@@UAGJPBGPAUIPropertyBag@@@Z.c)
 *     ?Load@CCommandStoreShimBase@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69B303D0 (-Load@CCommandStoreShimBase@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CCommandStoreShimBase::_InitializeFromPropertyBag(CCommandStoreShimBase *this, struct IPropertyBag *a2)
{
  int result; // eax

  result = *((_DWORD *)this + 18) != 0 ? 0 : -2147467259;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 18) )
    {
      result = (*(int (__thiscall **)(CCommandStoreShimBase *, struct IPropertyBag *))(*(_DWORD *)this + 24))(this, a2);
      *((_DWORD *)this + 18) = result >= 0;
    }
  }
  return result;
}
