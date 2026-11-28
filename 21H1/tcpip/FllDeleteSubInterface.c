/*
 * XREFs of FllDeleteSubInterface @ 0x1C01C1C3C
 * Callers:
 *     FllDereferenceInterface @ 0x1C01C1D24 (FllDereferenceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     FllDeleteSubInterfaceComplete @ 0x1C01C1CB0 (FllDeleteSubInterfaceComplete.c)
 */

__int64 __fastcall FllDeleteSubInterface(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v3[0] = FllDeleteSubInterfaceComplete;
  v3[1] = *(_QWORD *)(a1 + 208);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 40LL))(v3);
  if ( (_DWORD)result != 259 )
  {
    v4[1] = 0LL;
    v5 = result;
    v6 = 0;
    v4[0] = a1;
    return FllDeleteSubInterfaceComplete(v4);
  }
  return result;
}
