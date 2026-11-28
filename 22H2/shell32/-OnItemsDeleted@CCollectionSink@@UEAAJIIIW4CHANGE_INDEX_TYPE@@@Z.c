/*
 * XREFs of ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800257B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180458CC4 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCollectionSink::OnItemsDeleted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  unsigned int v12; // [rsp+40h] [rbp-48h]
  unsigned int v13; // [rsp+44h] [rbp-44h]
  unsigned int v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+4Ch] [rbp-3Ch]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 32) + 56LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3,
      a4,
      a5);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    lParam = (LPARAM)&CItemsDeletedEvent::`vftable';
    v12 = a2;
    v13 = a3;
    v14 = a4;
    v15 = a5;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
