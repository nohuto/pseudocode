/*
 * XREFs of ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x1019B395
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x1019BE07 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?Clear@ThreadLocalData@details_abi@wil@@QAEXXZ @ 0x1019B68D (-Clear@ThreadLocalData@details_abi@wil@@QAEXXZ.c)
 */

int *__thiscall wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>(
        int *this)
{
  int *result; // eax
  int *v2; // edi
  int v3; // ebx
  int v4; // esi
  HANDLE ProcessHeap; // eax
  char *v6; // [esp+4h] [ebp-4h]

  result = this + 10;
  v2 = this;
  v6 = (char *)(this + 10);
  do
  {
    v3 = *v2;
    if ( *v2 )
    {
      do
      {
        v4 = v3;
        v3 = *(_DWORD *)(v3 + 4);
        wil::details_abi::ThreadLocalData::Clear((wil::details_abi::ThreadLocalData *)(v4 + 8));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)v4);
      }
      while ( v3 );
      result = (int *)v6;
    }
    *v2++ = 0;
  }
  while ( v2 != result );
  return result;
}
