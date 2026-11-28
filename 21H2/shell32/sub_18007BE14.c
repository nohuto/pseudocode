/*
 * XREFs of sub_18007BE14 @ 0x18007BE14
 * Callers:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007BE14(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *v2; // rcx
  int v4; // ecx
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &stru_18061E2F8, &stru_18061E308, &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut) )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 104LL))(ppvOut);
    if ( v4 )
    {
      v5 = 0;
      if ( v4 == 1 )
        v5 = 2;
      v1 = v5;
    }
    else
    {
      v1 = 3;
    }
  }
  v2 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
