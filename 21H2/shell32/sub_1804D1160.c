/*
 * XREFs of sub_1804D1160 @ 0x1804D1160
 * Callers:
 *     sub_1804D0ED0 @ 0x1804D0ED0 (sub_1804D0ED0.c)
 *     sub_1804D0F50 @ 0x1804D0F50 (sub_1804D0F50.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804D1160(_WORD *Src, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_18008A1F8(0LL, Src, a3, 0x20000000) )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 1036;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = Src;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)sub_1800B4744();
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
