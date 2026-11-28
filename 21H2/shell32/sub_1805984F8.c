/*
 * XREFs of sub_1805984F8 @ 0x1805984F8
 * Callers:
 *     sub_1805985E0 @ 0x1805985E0 (sub_1805985E0.c)
 *     sub_1805986F8 @ 0x1805986F8 (sub_1805986F8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805984F8(IUnknown *punk, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+28h] [rbp-20h] BYREF

  ppvOut[0] = 0LL;
  *a3 = 2;
  sub_18001757C((__int64 *)ppvOut);
  if ( IUnknown_QueryService(punk, &CLSID_SID_URLExecutionContext, &iid, ppvOut) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v8 = 0LL;
    sub_18001757C(&v8);
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut[0])(ppvOut[0], &unk_18067B4E8, &v8) < 0
      || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3), v6 < 0) )
    {
      *a3 = 2;
      v6 = 0;
    }
    sub_18001757C(&v8);
  }
  sub_18001757C((__int64 *)ppvOut);
  return (unsigned int)v6;
}
