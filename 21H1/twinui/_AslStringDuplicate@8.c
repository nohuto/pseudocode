/*
 * XREFs of _AslStringDuplicate@8 @ 0x100F31ED
 * Callers:
 *     _AslRegistryGetString@12 @ 0x100F3103 (_AslRegistryGetString@12.c)
 * Callees:
 *     _RtlStringCchCopyW@12 @ 0x100F3294 (_RtlStringCchCopyW@12.c)
 *     _RtlStringCchLengthW@12 @ 0x100F3316 (_RtlStringCchLengthW@12.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslStringDuplicate(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // esi
  unsigned int v5; // esi
  PVOID Heap; // edi
  int v7; // eax
  int v9; // [esp-Ch] [ebp-20h]
  SIZE_T v10; // [esp-4h] [ebp-18h]
  unsigned int v12; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  if ( !a2 )
    return 0;
  v3 = RtlStringCchLengthW(&v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    AslLogCallPrintf(1, "AslStringDuplicate", 565, "RtlStringCchLengthW failed [%x]", v3);
    return v4;
  }
  v5 = v12 + 1;
  if ( v12 + 1 < v12 )
  {
    v9 = 576;
    goto LABEL_17;
  }
  if ( !is_mul_ok(2u, v5) )
  {
    v9 = 582;
LABEL_17:
    v4 = -1073741675;
    AslLogCallPrintf(1, "AslStringDuplicate", v9, "SIZE_T arithmetic failed [%x]", -1073741675);
    return v4;
  }
  LODWORD(v10) = 2 * v5;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v10);
  if ( Heap )
  {
    v7 = RtlStringCchCopyW(a2);
    v4 = v7;
    if ( v7 < 0 )
    {
      AslLogCallPrintf(1, "AslStringDuplicate", 599, "RtlStringCchCopyW failed [%x]", v7);
    }
    else
    {
      *a1 = Heap;
      Heap = 0;
      v4 = 0;
    }
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    v4 = -1073741801;
    AslLogCallPrintf(1, "AslStringDuplicate", 589, "Out of memory");
  }
  return v4;
}
