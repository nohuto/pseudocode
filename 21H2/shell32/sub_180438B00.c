/*
 * XREFs of sub_180438B00 @ 0x180438B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180438530 @ 0x180438530 (sub_180438530.c)
 */

__int64 __fastcall sub_180438B00(__int64 a1)
{
  IUnknown *v2; // rcx
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(IUnknown **)(a1 + 40);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40))(*(_QWORD *)(a1 + 40), &unk_18061D608, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( *(_QWORD *)(a1 + 48) && (int)sub_180438530(*(_QWORD *)(a1 + 40), v3, &v6) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
