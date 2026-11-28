/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990EE2B
 * Callers:
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x6990F25A (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990F2B2 (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

char __thiscall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned int a2)
{
  unsigned int v3; // edi
  char *v4; // ebx
  void *v6; // eax
  HANDLE ProcessHeap; // eax
  size_t v8; // [esp-4h] [ebp-14h]
  void *v9; // [esp-4h] [ebp-14h]
  wil::details *v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+8h] [ebp-8h]
  int v13; // [esp+Ch] [ebp-4h]

  if ( *((_DWORD *)this + 2) - *(_DWORD *)this < a2 )
  {
    v3 = (a2 & 0xFFFFFFC0) + 64;
    v4 = (char *)wil::details::ProcessHeapAlloc(v10, v11, v12);
    if ( !v4 )
      return 0;
    LODWORD(v8) = *((_DWORD *)this + 1) - *(_DWORD *)this;
    v13 = v8;
    memcpy_s(v4, v3, (int)v4, *(void **)this, v8);
    v6 = (void *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = v4;
    if ( v6 )
    {
      v9 = v6;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    *(_DWORD *)this = v4;
    *((_DWORD *)this + 1) = &v4[v13];
    *((_DWORD *)this + 2) = &v4[v3];
  }
  return 1;
}
