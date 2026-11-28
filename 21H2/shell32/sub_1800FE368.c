/*
 * XREFs of sub_1800FE368 @ 0x1800FE368
 * Callers:
 *     sub_1800FE1DC @ 0x1800FE1DC (sub_1800FE1DC.c)
 *     sub_1803765B8 @ 0x1803765B8 (sub_1803765B8.c)
 * Callees:
 *     sub_1800FE334 @ 0x1800FE334 (sub_1800FE334.c)
 *     sub_1800FE434 @ 0x1800FE434 (sub_1800FE434.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FE368(volatile signed __int32 *Context)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax
  void *v4; // rsi
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v8; // ecx

  v2 = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = EventW;
  if ( EventW )
  {
    if ( (int)sub_1800FE434(Context, EventW) >= 0 )
    {
      _InterlockedIncrement(Context + 2);
      if ( !QueueUserWorkItem((LPTHREAD_START_ROUTINE)Function, (PVOID)Context, 0) )
      {
        sub_1800FE334((__int64)Context);
        goto LABEL_6;
      }
      v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Context + 8LL))(Context);
      v6 = WaitForSingleObject(v4, v5);
      if ( v6 )
      {
        if ( v6 != 258 )
          goto LABEL_6;
        v8 = 995;
      }
      else
      {
        v2 = *((_DWORD *)Context + 6);
        if ( v2 )
          goto LABEL_6;
        v8 = *((_DWORD *)Context + 7);
      }
      SetLastError(v8);
    }
LABEL_6:
    CloseHandle(v4);
  }
  return v2;
}
