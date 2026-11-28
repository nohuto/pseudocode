/*
 * XREFs of ?Clear@ThreadLocalData@details_abi@wil@@QAEXXZ @ 0x1019B68D
 * Callers:
 *     ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x1019B395 (--1-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  int v2; // eax
  void **v3; // ecx
  void **v4; // ebx
  void **v5; // esi
  HANDLE ProcessHeap; // eax
  HANDLE v7; // eax
  void *v8; // [esp-8h] [ebp-10h]
  void **v9; // [esp-4h] [ebp-Ch]

  v2 = *((unsigned __int16 *)this + 10);
  v3 = (void **)*((_DWORD *)this + 4);
  v4 = &v3[11 * v2];
  if ( v3 != v4 )
  {
    v5 = v3 + 9;
    do
    {
      v8 = *v5;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v8);
      *v5 = 0;
      v5 += 11;
      *(v5 - 10) = 0;
    }
    while ( v5 - 9 != v4 );
    v3 = (void **)*((_DWORD *)this + 4);
  }
  v9 = v3;
  v7 = GetProcessHeap();
  HeapFree(v7, 0, v9);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
}
