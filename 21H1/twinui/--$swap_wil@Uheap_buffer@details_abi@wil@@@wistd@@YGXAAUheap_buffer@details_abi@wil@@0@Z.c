/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YGXAAUheap_buffer@details_abi@wil@@0@Z @ 0x100D08BD
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QAEXAAV123@@Z @ 0x100D0888 (-Swap@RawUsageIndex@details_abi@wil@@QAEXAAV123@@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(int *a1, int *a2)
{
  int v3; // eax
  void *v4; // edx
  void *result; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v7; // eax
  void *v8; // [esp-4h] [ebp-24h]
  void *v9; // [esp+8h] [ebp-18h]
  int v10; // [esp+Ch] [ebp-14h]
  int v11; // [esp+10h] [ebp-10h]
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+1Ch] [ebp-4h]

  v13 = a1[3];
  v10 = *a1;
  v11 = a1[1];
  v12 = a1[2];
  a1[3] = 0;
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  v3 = a2[3];
  a2[3] = 0;
  v4 = (void *)a1[3];
  a1[3] = v3;
  if ( v4 )
  {
    v8 = v4;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *a2 = v10;
  a2[1] = v11;
  a2[2] = v12;
  result = (void *)a2[3];
  a2[3] = v13;
  if ( result )
  {
    v9 = result;
    v7 = GetProcessHeap();
    return (void *)HeapFree(v7, 0, v9);
  }
  return result;
}
