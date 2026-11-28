/*
 * XREFs of sub_18054A06C @ 0x18054A06C
 * Callers:
 *     sub_18054A66C @ 0x18054A66C (sub_18054A66C.c)
 * Callees:
 *     sub_18054A3BC @ 0x18054A3BC (sub_18054A3BC.c)
 */

PVOID sub_18054A06C()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1807068B0 )
    return DecodePointer((PVOID)qword_1807068A0);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)sub_18054A3BC(Library, "AtlThunk_AllocateData", &qword_1807068B8)
    && (unsigned __int8)sub_18054A3BC(v2, "AtlThunk_InitData", &qword_1807068A8)
    && (unsigned __int8)sub_18054A3BC(v2, "AtlThunk_DataToCode", &qword_1807068A0)
    && (unsigned __int8)sub_18054A3BC(v2, "AtlThunk_FreeData", &qword_180706898) )
  {
    _InterlockedOr(v3, 0);
    byte_1807068B0 = 1;
    return DecodePointer((PVOID)qword_1807068A0);
  }
  return 0LL;
}
