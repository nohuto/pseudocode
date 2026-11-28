/*
 * XREFs of sub_1803F1B50 @ 0x1803F1B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F1A78 @ 0x1803F1A78 (sub_1803F1A78.c)
 *     sub_1803F1AAC @ 0x1803F1AAC (sub_1803F1AAC.c)
 */

__int64 __fastcall sub_1803F1B50(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v4 = sub_18007C5A4(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 68), &v6);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 64) && v6 )
    {
      sub_1803F1AAC(*(_QWORD *)(a1 + 72), a2);
    }
    else if ( *(_QWORD *)(a1 + 80) || sub_1803F1A78((_QWORD *)(a1 + 80)) )
    {
      v4 = sub_1800FE694((__int64 *)(a1 + 80), a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v4 = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v4;
}
