/*
 * XREFs of sub_180058C90 @ 0x180058C90
 * Callers:
 *     sub_180037B74 @ 0x180037B74 (sub_180037B74.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180058C90(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  MSG Msg; // [rsp+30h] [rbp-58h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064B1A0);
  if ( (int)a1[6] >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    CoRevokeClassObject(a1[7]);
  }
  v2 = *((_QWORD *)a1 + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &unk_18064A7D0);
  return 0LL;
}
