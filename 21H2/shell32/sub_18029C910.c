/*
 * XREFs of sub_18029C910 @ 0x18029C910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029C910(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 544);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *(_QWORD *)(a1 + 256) )
    {
      v7 = *(_QWORD *)(a1 + 272);
      v8 = *(_QWORD *)(a1 + 288);
    }
    else
    {
      if ( a2 != *(_QWORD *)(a1 + 264) )
        return (unsigned int)-2147024809;
      v7 = *(_QWORD *)(a1 + 280);
      v8 = *(_QWORD *)(a1 + 296);
    }
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v3 + 24LL))(
             *(_QWORD *)(a1 + 544),
             v8,
             v7,
             a3);
  }
  else if ( IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_180619840, &ppvOut) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
