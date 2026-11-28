/*
 * XREFs of sub_18003023C @ 0x18003023C
 * Callers:
 *     sub_1800302A0 @ 0x1800302A0 (sub_1800302A0.c)
 *     sub_180030360 @ 0x180030360 (sub_180030360.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18003023C()
{
  unsigned int v0; // ebx
  HMODULE Library; // rax

  v0 = 0;
  if ( hLibModule )
    return 1;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  if ( Library && _InterlockedCompareExchange64((volatile signed __int64 *)&hLibModule, (signed __int64)Library, 0LL) )
    FreeLibrary(Library);
  if ( hLibModule )
    return 1;
  return v0;
}
