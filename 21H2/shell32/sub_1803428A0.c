/*
 * XREFs of sub_1803428A0 @ 0x1803428A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180341694 @ 0x180341694 (sub_180341694.c)
 */

__int64 __fastcall sub_1803428A0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *pData; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&dword_180706F90, 1, 0) )
  {
    sub_180064F90(*(IUnknown **)(a1 - 8), (HWND *)&pData);
    SHCreateThread(sub_180344300, pData, 0xDu, 0LL);
    v1 = 0;
  }
  v3 = v1;
  sub_180341694((int *)&v3);
  return v1;
}
