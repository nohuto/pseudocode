/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801E279C
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801E25E0 (-IndexOf@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$?RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@Windows@@0PEA_N@Z @ 0x1801B12C0 (--$-RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@W.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E2CE0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
        __int64 a1,
        __m128i *a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v6; // edi
  unsigned int i; // esi
  __m128i v11; // xmm0
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  __m128i v17; // [rsp+30h] [rbp-10h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  bool v19; // [rsp+80h] [rbp+40h] BYREF

  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v6 = 0;
  v19 = 0;
  for ( i = 0; i < a3; ++a2 )
  {
    if ( v6 < 0 )
      return (unsigned int)v6;
    v11 = *a2;
    v6 = 0;
    v18 = 0LL;
    v17 = v11;
    v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v11.m128i_i64[0];
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) )
    {
      v6 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
             v11.m128i_i64[0],
             &v16);
    }
    else
    {
      v16 = v11.m128i_i64[0];
      if ( !v11.m128i_i64[0] )
        goto LABEL_9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11.m128i_i64[0] + 8LL))(v11.m128i_i64[0]);
    }
    if ( v6 < 0 )
      goto LABEL_12;
    v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16;
LABEL_9:
    v13 = v12;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v18);
    v18 = v13;
    v6 = XWinRT::InterfaceEquals::operator()<Windows::Storage::IStorageFolder>(v14, a4, v13, &v19);
    if ( v6 >= 0 && v19 )
    {
      *a6 = 1;
      *a5 = i;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v18);
      return (unsigned int)v6;
    }
LABEL_12:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v18);
    ++i;
  }
  return (unsigned int)v6;
}
