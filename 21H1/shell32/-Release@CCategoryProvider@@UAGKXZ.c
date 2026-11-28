/*
 * XREFs of ?Release@CCategoryProvider@@UAGKXZ @ 0x69A83820
 * Callers:
 *     ?Release@CCategoryProvider@@W3AGKXZ @ 0x699AA2E0 (-Release@CCategoryProvider@@W3AGKXZ.c)
 *     _CCategoryProvider_CreateInstance@12 @ 0x69A84DF0 (_CCategoryProvider_CreateInstance@12.c)
 *     _CCategoryProvider_CreateWithParams@28 @ 0x69A84E44 (_CCategoryProvider_CreateWithParams@28.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCategoryProvider@@AAE@XZ @ 0x69A80273 (--1CCategoryProvider@@AAE@XZ.c)
 */

signed __int32 __stdcall CCategoryProvider::Release(CCategoryProvider *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CCategoryProvider::~CCategoryProvider(this);
    operator delete(this);
  }
  return v1;
}
