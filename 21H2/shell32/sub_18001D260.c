/*
 * XREFs of sub_18001D260 @ 0x18001D260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001D260(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rbp
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *(int *)(a1 + 128) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180621B60, &stru_180621B70, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *(unsigned int *)(a1 + 132));
    sub_1800056F0((__int64 *)&ppvOut);
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)(v4 + 344), a2);
    IUnknown_SetSite(*(IUnknown **)(v4 + 328), *(IUnknown **)(v4 + 344));
  }
  if ( a2 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180621B60, &stru_180621B70, &ppvOut) >= 0 )
      *(_DWORD *)(a1 + 128) = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(
                                ppvOut,
                                (a1 + 40) & -(__int64)(a1 != 208),
                                a1 + 132);
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return 0LL;
}
