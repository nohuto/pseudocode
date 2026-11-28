/*
 * XREFs of sub_1803579F8 @ 0x1803579F8
 * Callers:
 *     sub_180354720 @ 0x180354720 (sub_180354720.c)
 *     sub_180354A64 @ 0x180354A64 (sub_180354A64.c)
 *     sub_18035762C @ 0x18035762C (sub_18035762C.c)
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 */

__int64 __fastcall sub_1803579F8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int WindowTextLengthW; // ebx
  int v7[4]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v8[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( a2 >= (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392)) )
  {
    WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    if ( *(char *)(a1 + 704) < 0 )
    {
      sub_18035488C(a1, v7);
      if ( WindowTextLengthW >= v7[0] )
        return (unsigned int)v7[0];
    }
  }
  else
  {
    memset(v8, 0, 0x48uLL);
    v4 = *(_QWORD *)(a1 + 392);
    v8[0] = 72;
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, v8, 0LL);
    return (unsigned int)v8[1];
  }
  return (unsigned int)WindowTextLengthW;
}
