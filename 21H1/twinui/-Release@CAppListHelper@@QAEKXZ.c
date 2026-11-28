/*
 * XREFs of ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519
 * Callers:
 *     ??1CSimpleAppList@@UAE@XZ @ 0x102B1ECC (--1CSimpleAppList@@UAE@XZ.c)
 *     ?InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B224E (-InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE.c)
 *     ?InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B230D (-InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@Direct.c)
 *     ?s_InitializeList@CSimpleAppList@@CGKPAX@Z @ 0x102B2F60 (-s_InitializeList@CSimpleAppList@@CGKPAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120 (-s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z.c)
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 */

signed __int32 __thiscall CAppListHelper::Release(CAppListHelper *this)
{
  signed __int32 v2; // edi
  void *v3; // ecx
  struct REGISTERED_NCB_ENTRY **v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+4h] [ebp-4h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    FreeRegisteredNCBEntries(v5, v6);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
    v3 = (void *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = 0;
    CoTaskMemFree(v3);
    operator delete(this);
  }
  return v2;
}
