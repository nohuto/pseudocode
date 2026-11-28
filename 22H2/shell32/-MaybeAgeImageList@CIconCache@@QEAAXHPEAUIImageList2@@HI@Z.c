/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18028E8B4
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800BC658 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180063490 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned int *v12; // rax
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // eax
  struct _DSA *v16; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v18; // rax
  _RTL_CRITICAL_SECTION *v19; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2, a3, a4);
  EnterCriticalSection(v7);
  v11 = a5;
  v12 = this[5];
  v13 = 1 << a5;
  if ( v12 )
    v14 = *v12;
  else
    v14 = 0;
  while ( (--v14 & 0x80000000) == 0 )
  {
    if ( !IsExemptFromPurging(v14) )
    {
      v15 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64))a3->lpVtbl->DiscardImages)(
              a3,
              v14,
              v14,
              4LL);
      v16 = (struct _DSA *)this[5];
      if ( v15 == 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v16, v14);
        ItemPtr[1] |= v13;
      }
      else
      {
        v18 = g_pfn_DSA_GetItemPtr(v16, v14);
        v11 = (unsigned __int16)v13;
        LOWORD(v11) = ~(_WORD)v13;
        v18[1] &= ~(_WORD)v13;
      }
    }
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v8, v9, v10);
  LeaveCriticalSection(v19);
}
