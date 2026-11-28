/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801DF534
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801DF048 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DF048.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801E0C68 (_lambda_1939aba7e9d54aaf897b0bd039d1f10b_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b____(
        __int64 *a1,
        __int64 a2)
{
  int i; // eax
  __int64 v5; // rax
  int v6; // ebx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v8);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v8) )
  {
    v6 = i;
    if ( i < 0 || !v8 )
      break;
    v5 = *a1;
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(a1, &v9);
    if ( v6 >= 0 )
      v6 = lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
