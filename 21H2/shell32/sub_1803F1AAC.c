/*
 * XREFs of sub_1803F1AAC @ 0x1803F1AAC
 * Callers:
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_1803F1B50 @ 0x1803F1B50 (sub_1803F1B50.c)
 * Callees:
 *     sub_1800616DC @ 0x1800616DC (sub_1800616DC.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F1A78 @ 0x1803F1A78 (sub_1803F1A78.c)
 */

__int64 __fastcall sub_1803F1AAC(__int64 a1, __int64 a2)
{
  int v4; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( *(_QWORD *)(a1 + 144) || sub_1803F1A78((_QWORD *)(a1 + 144)) )
  {
    v4 = sub_1800FE694((__int64 *)(a1 + 144), a2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      sub_1800616DC(a1);
    }
  }
  else
  {
    v4 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v4;
}
