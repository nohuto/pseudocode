/*
 * XREFs of sub_1804D2898 @ 0x1804D2898
 * Callers:
 *     sub_18007B500 @ 0x18007B500 (sub_18007B500.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_1804D1430 @ 0x1804D1430 (sub_1804D1430.c)
 *     sub_18053830C @ 0x18053830C (sub_18053830C.c)
 */

__int64 __fastcall sub_1804D2898(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = 1;
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (qword_180705B40 & 1) != 0 )
      sub_180224E74(v3, &stru_1806275E8, Msg.message);
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( (unsigned int)sub_18053830C(&Msg) )
      {
        SendMessageW(*(HWND *)(a1 + 224), 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v5 = *(_QWORD *)(a1 + 152);
      if ( v5 && !(*(unsigned int (__fastcall **)(__int64, tagMSG *))(*(_QWORD *)v5 + 40LL))(v5, &Msg)
        || !(unsigned int)sub_1804D1430(a1, &Msg) )
      {
        return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
