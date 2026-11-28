/*
 * XREFs of sub_180012B60 @ 0x180012B60
 * Callers:
 *     sub_180012B30 @ 0x180012B30 (sub_180012B30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_RTL_CRITICAL_SECTION *__fastcall sub_180012B60(_RTL_CRITICAL_SECTION *lpMem)
{
  lpMem->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&off_1805AFF08;
  *(_QWORD *)&lpMem->LockCount = off_1805AFEE8;
  lpMem->OwningThread = off_1805AFEB0;
  lpMem->LockSemaphore = off_1805AFE80;
  lpMem->SpinCount = (ULONG_PTR)off_1805AFE60;
  lpMem[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)off_1805AFE18;
  CoTaskMemFree(lpMem[27].LockSemaphore);
  sub_180034C18(&lpMem[27].SpinCount);
  DeleteCriticalSection(lpMem + 28);
  sub_180069DF0(lpMem);
  return lpMem;
}
