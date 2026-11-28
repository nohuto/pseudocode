/*
 * XREFs of sub_1801FFD18 @ 0x1801FFD18
 * Callers:
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     GetLastError @ 0x1801157FF (GetLastError.c)
 *     WaitForSingleObject @ 0x18011594F (WaitForSingleObject.c)
 *     CreateEventW @ 0x180115BB6 (CreateEventW.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 *     sub_1801FEBE8 @ 0x1801FEBE8 (sub_1801FEBE8.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall sub_1801FFD18(__int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  signed int LastError; // eax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  signed int v8; // eax
  DWORD result; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  HANDLE v11[4]; // [rsp+28h] [rbp-20h] BYREF

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801E06CC(LastError);
  }
  v11[1] = 0LL;
  v11[0] = EventW;
  sub_1801FEBE8(&v10, v11);
  v5 = *a1;
  v6 = **a1;
  v7 = v10;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 48))(v5, v10);
  if ( v8 < 0 )
    sub_1801E06CC(v8);
  result = WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v7 )
    return sub_18014F8B4(&v10);
  return result;
}
