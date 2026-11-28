/*
 * XREFs of ??$_Cleanup@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@I@Detail@Collections@Foundation@Windows@@YGXQAPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@3@I@Z @ 0x102007DF
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PAI@Z @ 0x10200819 (--$_IteratorGetMany@U-$IIterator_impl@PAUIContactActionControlItem@Internal@Contacts@Application.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PAI@Z @ 0x102008CA (--$_VectorGetMany@U-$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@Application.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest,unsigned int>(
        int a1,
        unsigned int a2)
{
  int result; // eax
  unsigned int i; // edi

  result = a1;
  for ( i = 0; i < a2; ++i )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(result + 4 * i) + 8))(
      *(_DWORD *)(**(_DWORD **)(result + 4 * i) + 8),
      *(_DWORD *)(result + 4 * i));
    result = a1;
    *(_DWORD *)(a1 + 4 * i) = 0;
  }
  return result;
}
