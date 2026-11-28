/*
 * XREFs of sub_1803F413C @ 0x1803F413C
 * Callers:
 *     sub_1803F7E90 @ 0x1803F7E90 (sub_1803F7E90.c)
 *     sub_1803F838C @ 0x1803F838C (sub_1803F838C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F7A8C @ 0x1803F7A8C (sub_1803F7A8C.c)
 */

ULONG __fastcall sub_1803F413C(__int64 a1)
{
  __int64 v2; // rcx
  DWORD v3; // ebx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  ULONG result; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)sub_1803F7A8C() >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 80LL))(
      *(_QWORD *)(a1 + 272),
      *(_QWORD *)(a1 + 280),
      0LL);
  *(_DWORD *)(a1 + 400) = 0;
  sub_180034C40((__int64 *)(a1 + 472));
  sub_180034C18((__int64 *)(a1 + 264));
  v2 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 272) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *(_DWORD *)(a1 + 484) )
  {
    v3 = *(_DWORD *)(a1 + 480);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v3, 1);
  }
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 124LL);
  result = DestroyWindow(*(HWND *)(a1 + 280));
  if ( v5 )
  {
    if ( (qword_180705B40 & 0x1000) != 0 )
      return sub_180085790(v7, &stru_180649CF0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return result;
}
