/*
 * XREFs of AslStringDuplicate @ 0x1800715AC
 * Callers:
 *     AslRegistryGetString @ 0x180071460 (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800716C0 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x18042C4C8 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  _WORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  PVOID Heap; // rax
  void *v11; // rdi
  int v12; // eax
  int v14; // r8d

  *a1 = 0LL;
  if ( !a2 )
    return 0;
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v7 = 0x7FFFFFFF - v5;
  else
    v7 = 0LL;
  v8 = v7 & -(__int64)(v5 != 0);
  if ( !v5 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslStringDuplicate",
      569,
      (unsigned int)"RtlStringCchLengthW failed [%x]",
      -1073741811);
    return v6;
  }
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v14 = 580;
    goto LABEL_23;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v14 = 586;
LABEL_23:
    v6 = -1073741675;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslStringDuplicate",
      v14,
      (unsigned int)"SIZE_T arithmetic failed [%x]",
      -1073741675);
    return v6;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v11 = Heap;
  if ( Heap )
  {
    v12 = RtlStringCchCopyW(Heap, v9, a2);
    v6 = v12;
    if ( v12 < 0 )
    {
      AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 603, (unsigned int)"RtlStringCchCopyW failed [%x]", v12);
    }
    else
    {
      *a1 = v11;
      v6 = 0;
      v11 = 0LL;
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  else
  {
    v6 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 593, (unsigned int)"Out of memory");
  }
  return v6;
}
