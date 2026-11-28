/*
 * XREFs of sub_18055F308 @ 0x18055F308
 * Callers:
 *     sub_180055340 @ 0x180055340 (sub_180055340.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 * Callees:
 *     sub_18004E068 @ 0x18004E068 (sub_18004E068.c)
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 */

int __fastcall sub_18055F308(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int result; // eax
  DWORD v5; // ecx

  v2 = a2;
  result = sub_18004E068(a1);
  if ( result && *(_DWORD *)(a1 + 340) != (_DWORD)v2 && (*(_DWORD *)(a1 + 336) & 0x4000000) == 0 )
  {
    *(_DWORD *)(a1 + 340) = v2;
    if ( (v2 & 2) != 0 )
    {
      v5 = 32771;
    }
    else
    {
      if ( (v2 & 1) == 0 )
        goto LABEL_9;
      v5 = 32770;
    }
    NotifyWinEvent(v5, *(HWND *)(*(_QWORD *)(a1 + 200) + 16LL), -4, 0);
LABEL_9:
    result = sub_18004EA24(a1, 0x42u, v2, 0LL);
    if ( *(_QWORD *)(a1 + 200) )
    {
      sub_18004E900(a1);
      return UpdateWindow(*(HWND *)(*(_QWORD *)(a1 + 200) + 16LL));
    }
  }
  return result;
}
