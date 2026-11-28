/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x18050FB14
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18050EF7C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18050F490 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18050F6BC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CUADBLog::_QueueDeleteOrRename(__int64 a1, int a2, char *a3, char *a4)
{
  int v8; // edi
  char *v9; // rax
  char *v10; // rbx
  struct _DPA *v11; // rax

  v8 = -2147024882;
  v9 = (char *)operator new(0x414uLL);
  v10 = v9;
  if ( v9 )
    memset_0(v9, 0, 0x414uLL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    *(_DWORD *)v10 = a2;
    v8 = StringCchCopyW(v10 + 4, 260LL, a3);
    if ( v8 >= 0 )
    {
      if ( a2 == 1 )
        v8 = StringCchCopyW(v10 + 524, 260LL, a4);
      if ( v8 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
        v11 = *(struct _DPA **)(a1 + 1192);
        if ( (v11 || (v11 = g_pfn_DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v11) != 0LL))
          && DPA_InsertPtr(v11, 0x7FFFFFFF, v10) != -1 )
        {
          v8 = 0;
          v10 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
      }
    }
    if ( v10 )
      CZeroInitNew::operator delete(v10, (const struct std::nothrow_t *)0x414);
  }
  return (unsigned int)v8;
}
