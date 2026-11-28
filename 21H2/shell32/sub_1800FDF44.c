/*
 * XREFs of sub_1800FDF44 @ 0x1800FDF44
 * Callers:
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_1800FDBD4 @ 0x1800FDBD4 (sub_1800FDBD4.c)
 *     sub_180375DC0 @ 0x180375DC0 (sub_180375DC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800FDF44(__int64 a1, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 232));
  *(_QWORD *)(a1 + 232) = StrDupW(a2);
  LeaveCriticalSection(v2);
}
