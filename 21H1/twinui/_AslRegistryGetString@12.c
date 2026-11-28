/*
 * XREFs of _AslRegistryGetString@12 @ 0x100F3103
 * Callers:
 *     ?PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z @ 0x100F1981 (-PiiFilterpAddProfiles@@YGJPAU_PII_FILTER@@@Z.c)
 *     _AslRegistryGetStringExpand@16 @ 0x100F1F60 (_AslRegistryGetStringExpand@16.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 * Callees:
 *     _AslStringDuplicate@8 @ 0x100F31ED (_AslStringDuplicate@8.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslRegistryGetString(_DWORD *a1, void *a2, const WCHAR *SourceString)
{
  NTSTATUS v4; // eax
  int v5; // esi
  _DWORD *Heap; // edi
  NTSTATUS v7; // eax
  int v8; // eax
  SIZE_T v10; // [esp-4h] [ebp-28h]
  _UNICODE_STRING DestinationString; // [esp+10h] [ebp-14h] BYREF
  _DWORD *v12; // [esp+18h] [ebp-Ch]
  ULONG ResultLength[2]; // [esp+1Ch] [ebp-8h] BYREF

  v12 = a1;
  *a1 = 0;
  *(_DWORD *)&DestinationString.Length = 0;
  DestinationString.Buffer = 0;
  ResultLength[0] = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v4 = ZwQueryValueKey(a2, &DestinationString, KeyValuePartialInformation, 0, 0, ResultLength);
  v5 = v4;
  if ( v4 != -1073741789 )
  {
    if ( v4 == -1073741772 )
      return v5;
    if ( v4 != -2147483643 )
    {
      AslLogCallPrintf(1, "AslRegistryGetString", 1172, "Failed to query key value [%x]", v4);
      return v5;
    }
  }
  ResultLength[0] += 2;
  LODWORD(v10) = ResultLength[0];
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v10);
  if ( Heap )
  {
    v7 = ZwQueryValueKey(a2, &DestinationString, KeyValuePartialInformation, Heap, ResultLength[0], ResultLength);
    v5 = v7;
    if ( v7 < 0 )
    {
      AslLogCallPrintf(1, "AslRegistryGetString", 1198, "Failed to query key value [%x]", v7);
    }
    else if ( Heap[1] == 2 || Heap[1] == 1 )
    {
      *((_WORD *)Heap + (Heap[2] >> 1) + 6) = 0;
      v8 = AslStringDuplicate(v12);
      v5 = v8;
      if ( v8 < 0 )
        AslLogCallPrintf(1, "AslRegistryGetString", 1216, "Out of memory [%x]", v8);
    }
    else
    {
      AslLogCallPrintf(1, "AslRegistryGetString", 1206, "Invalid value type");
      v5 = -1073741788;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    v5 = -1073741801;
    AslLogCallPrintf(1, "AslRegistryGetString", 1186, "Out of memory");
  }
  return v5;
}
