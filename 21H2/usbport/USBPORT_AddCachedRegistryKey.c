/*
 * XREFs of USBPORT_AddCachedRegistryKey @ 0x1C0038944
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018338 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_AddCachedRegistryKey(
        __int64 a1,
        char a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int NumberOfBytes)
{
  ULONG_PTR v6; // r14
  char v8; // bp
  size_t v9; // r13
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  void **v12; // rdi
  PVOID v13; // rax
  PVOID v14; // rbp
  _QWORD *v15; // rdx
  _QWORD *v16; // rax

  v6 = *(_QWORD *)(a1 + 64);
  v8 = a2;
  v9 = a4;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  if ( (unsigned int)v9 >= 0xFFFFFFD0 )
    return 3221225621LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(v9 + 48), 0x70627375u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, (unsigned int)(v9 + 48));
  v12 = (void **)(v11 + 8);
  if ( v11 != (_DWORD *)-32LL )
  {
    *v12 = 0LL;
    if ( NumberOfBytes )
    {
      v13 = ExAllocatePoolWithTag(NonPagedPoolNx, NumberOfBytes, 0x70627375u);
      v14 = v13;
      if ( v13 )
      {
        memset(v13, 0, NumberOfBytes);
        *v12 = v14;
      }
      v8 = a2;
    }
  }
  if ( !*v12 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    return 3221225626LL;
  }
  *v11 = 1130849650;
  *((_BYTE *)v11 + 24) = v8;
  v11[10] = v9;
  v11[7] = NumberOfBytes;
  memmove(*v12, Src, NumberOfBytes);
  memmove(v11 + 11, a3, v9);
  v15 = *(_QWORD **)(v6 + 5248);
  v16 = v11 + 2;
  if ( *v15 != v6 + 5240 )
    __fastfail(3u);
  *v16 = v6 + 5240;
  *((_QWORD *)v11 + 2) = v15;
  *v15 = v16;
  *(_QWORD *)(v6 + 5248) = v16;
  return 0LL;
}
