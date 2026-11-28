/*
 * XREFs of sub_180556DB0 @ 0x180556DB0
 * Callers:
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180555338 @ 0x180555338 (sub_180555338.c)
 */

__int64 __fastcall sub_180556DB0(__int64 a1, __int64 a2)
{
  int v3; // edi
  IStream *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( *(_WORD *)a2 == 13
    && (***(int (__fastcall ****)(_QWORD, const IID *, IStream **))(a2 + 8))(*(_QWORD *)(a2 + 8), &stru_1806221A0, &v5) >= 0 )
  {
    sub_1805552FC((void **)(a1 + 376));
    v3 = sub_180555338(v5, (_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 320));
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 104) + 320LL))(a1 + 104, 1LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 104) + 48LL))(a1 + 104);
      if ( (*(_BYTE *)(a1 + 472) & 2) != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 104) + 72LL))(a1 + 104);
    }
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
