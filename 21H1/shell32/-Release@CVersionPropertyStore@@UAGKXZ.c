/*
 * XREFs of ?Release@CVersionPropertyStore@@UAGKXZ @ 0x6995FCE0
 * Callers:
 *     _CVerPropertySetStg_CreateInstance@12 @ 0x6995FC50 (_CVerPropertySetStg_CreateInstance@12.c)
 *     ?Release@CVersionPropertyStore@@W3AGKXZ @ 0x699B00E0 (-Release@CVersionPropertyStore@@W3AGKXZ.c)
 *     ?Release@CVersionPropertyStore@@W7AGKXZ @ 0x699B00F0 (-Release@CVersionPropertyStore@@W7AGKXZ.c)
 *     ?Release@CVersionPropertyStore@@WM@AGKXZ @ 0x699B0100 (-Release@CVersionPropertyStore@@WM@AGKXZ.c)
 * Callees:
 *     ??1CVersionPropertyStore@@AAE@XZ @ 0x6995FD15 (--1CVersionPropertyStore@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CVersionPropertyStore::~CVersionPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x224);
  }
  return v1;
}
