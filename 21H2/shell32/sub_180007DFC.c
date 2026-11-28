/*
 * XREFs of sub_180007DFC @ 0x180007DFC
 * Callers:
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180007DFC(__int64 a1, __int64 a2)
{
  int FrameCount; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  FrameCount = GdipImageGetFrameCount(*(_QWORD *)(a1 + 8), a2, &v5);
  if ( FrameCount )
    *(_DWORD *)(a1 + 16) = FrameCount;
  return v5;
}
