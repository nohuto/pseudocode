/*
 * XREFs of sub_18010BE78 @ 0x18010BE78
 * Callers:
 *     sub_1800E502C @ 0x1800E502C (sub_1800E502C.c)
 *     sub_1804657A0 @ 0x1804657A0 (sub_1804657A0.c)
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_18046ADD8 @ 0x18046ADD8 (sub_18046ADD8.c)
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18010BE78(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)sub_1800B4744();
  }
  return v4;
}
