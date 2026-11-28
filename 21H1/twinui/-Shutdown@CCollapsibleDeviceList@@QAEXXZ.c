/*
 * XREFs of ?Shutdown@CCollapsibleDeviceList@@QAEXXZ @ 0x10406AF8
 * Callers:
 *     ?OnDestroy@DevicesUI@@UAEXXZ @ 0x10402910 (-OnDestroy@DevicesUI@@UAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CCollapsibleDeviceList::Shutdown(CCollapsibleDeviceList *this)
{
  int v2; // edx
  unsigned int *v3; // esi
  unsigned int v4; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v6; // eax
  void *v7; // [esp-8h] [ebp-10h]

  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 32))(
      *(_DWORD *)(*(_DWORD *)v2 + 32),
      *((_DWORD *)this + 3));
  v3 = (unsigned int *)*((_DWORD *)this + 1);
  if ( v3 )
  {
    v4 = *v3;
    if ( ((unsigned int)&_ImageBase & *v3) != 0 )
    {
      if ( v3[1] )
      {
        v7 = (void *)v3[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
        v4 = *v3;
        v3[1] = 0;
      }
      v3[2] = 0;
    }
    *v3 = v4 & 0xE0000000;
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v3);
    *((_DWORD *)this + 1) = 0;
  }
}
