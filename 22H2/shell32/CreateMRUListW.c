/*
 * XREFs of CreateMRUListW @ 0x1800A7B5C
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800A7AA4 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180104E40 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x180105048 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802A6658 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806FFCA8;
  if ( qword_1806FFCA8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFCA8, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_1806FFCA8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
