/*
 * XREFs of BuildIds @ 0x1C002CDD4
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C002E598 (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002E718 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     CdcBuildCompatibleIDs @ 0x1C002D12C (CdcBuildCompatibleIDs.c)
 *     CdcBuildHardwareIDs @ 0x1C002D388 (CdcBuildHardwareIDs.c)
 *     DuplicateUnicodeToString @ 0x1C002DD50 (DuplicateUnicodeToString.c)
 */

__int64 __fastcall BuildIds(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  wchar_t *Pool2; // rax
  wchar_t *v6; // rdi
  int v7; // ebx

  Pool2 = (wchar_t *)ExAllocatePool2(256LL, 1024LL, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = CdcBuildHardwareIDs(Pool2, *(_QWORD *)(a2 + 32), *(_DWORD *)(a2 + 44));
    if ( v7 >= 0 )
    {
      v7 = DuplicateUnicodeToString(a3 + 1, v6);
      if ( v7 >= 0 )
      {
        v7 = CdcBuildCompatibleIDs(v6, *(_DWORD *)(a2 + 44));
        if ( v7 >= 0 )
        {
          v7 = DuplicateUnicodeToString(a3 + 2, v6);
          if ( v7 >= 0 )
            RtlInitUnicodeString(a3 + 3, 0LL);
        }
      }
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}
