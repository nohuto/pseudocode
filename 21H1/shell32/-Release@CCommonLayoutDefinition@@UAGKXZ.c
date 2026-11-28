/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UAGKXZ @ 0x698B5DC0
 * Callers:
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     _CCommonLayoutDefinition_CreateInstance@12 @ 0x698B5D40 (_CCommonLayoutDefinition_CreateInstance@12.c)
 *     ?Release@CCommonLayoutDefinition@@W3AGKXZ @ 0x699ADF10 (-Release@CCommonLayoutDefinition@@W3AGKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@W7AGKXZ @ 0x699ADF20 (-Release@CCommonLayoutDefinition@@W7AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return v1;
}
