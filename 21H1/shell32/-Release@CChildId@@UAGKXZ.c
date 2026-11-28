/*
 * XREFs of ?Release@CChildId@@UAGKXZ @ 0x698A7F80
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z @ 0x698A7EF0 (-CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CChildId::Release(CChildId *this)
{
  signed __int32 v1; // edi
  void *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = (void *)*((_DWORD *)this + 2);
    *(_DWORD *)this = &CChildId::`vftable';
    CoTaskMemFree(v3);
    operator delete(this, (const struct std::nothrow_t *)0xC);
  }
  return v1;
}
