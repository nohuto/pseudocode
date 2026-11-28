/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D07AA
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

char __thiscall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned int a2)
{
  void *v3; // ebx
  void *v5; // eax
  HANDLE ProcessHeap; // eax
  rsize_t v7; // [esp-Ch] [ebp-1Ch]
  void *v8; // [esp-4h] [ebp-14h]
  wil::details *v9; // [esp+0h] [ebp-10h]
  rsize_t v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+8h] [ebp-8h]
  char *v13; // [esp+Ch] [ebp-4h]

  if ( *((_DWORD *)this + 2) - *(_DWORD *)this < a2 )
  {
    v3 = wil::details::ProcessHeapAlloc(v9, v11, v12);
    if ( !v3 )
      return 0;
    HIDWORD(v7) = *(_DWORD *)this;
    v13 = (char *)(*((_DWORD *)this + 1) - *(_DWORD *)this);
    LODWORD(v7) = (a2 & 0xFFFFFFC0) + 64;
    _memcpy_s(v3, v7, v13, v10);
    v5 = (void *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = v3;
    if ( v5 )
    {
      v8 = v5;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v8);
    }
    *(_DWORD *)this = v3;
    *((_DWORD *)this + 1) = &v13[(_DWORD)v3];
    *((_DWORD *)this + 2) = (char *)v3 + (a2 & 0xFFFFFFC0) + 64;
  }
  return 1;
}
