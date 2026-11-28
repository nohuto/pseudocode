/*
 * XREFs of sub_180473778 @ 0x180473778
 * Callers:
 *     sub_180470780 @ 0x180470780 (sub_180470780.c)
 *     sub_180470E30 @ 0x180470E30 (sub_180470E30.c)
 *     sub_180472544 @ 0x180472544 (sub_180472544.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180471F2C @ 0x180471F2C (sub_180471F2C.c)
 */

__int64 __fastcall sub_180473778(_DWORD *a1, __int64 a2)
{
  BOOL v2; // edi
  __int64 result; // rax
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  result = a1[462] != 0;
  if ( (_DWORD)result != ((_DWORD)a2 != 0) )
  {
    result = sub_180471F2C((__int64)a1, a2, &punkTarget);
    if ( (int)result >= 0 )
    {
      ConnectToConnectionPoint(
        (IUnknown *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)),
        &stru_180626CC8,
        v2,
        punkTarget,
        a1 + 463,
        0LL);
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v6) >= 0 )
      {
        if ( v6 )
        {
          ConnectToConnectionPoint(
            (IUnknown *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)),
            &stru_180626CB8,
            v2,
            v6,
            a1 + 464,
            0LL);
          ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
        }
      }
      result = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    a1[462] = v2;
  }
  return result;
}
