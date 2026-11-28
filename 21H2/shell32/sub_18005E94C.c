/*
 * XREFs of sub_18005E94C @ 0x18005E94C
 * Callers:
 *     sub_18005E8D0 @ 0x18005E8D0 (sub_18005E8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005E94C(PVOID Context)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax

  v2 = -2147024882;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)Context + 2) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject((PHANDLE)Context + 1, EventW, (WAITORTIMERCALLBACK)Callback, Context, 0xC8u, 0x18u) )
  {
    _InterlockedIncrement((volatile signed __int32 *)Context);
    return 0;
  }
  return v2;
}
