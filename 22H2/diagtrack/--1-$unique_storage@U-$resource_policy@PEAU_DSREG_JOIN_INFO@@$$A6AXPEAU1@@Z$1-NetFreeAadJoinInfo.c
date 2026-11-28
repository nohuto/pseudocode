/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@$$A6AXPEAU1@@Z$1?NetFreeAadJoinInformation@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180250224
 * Callers:
 *     TelpIsDeviceAzureADJoined @ 0x180250370 (TelpIsDeviceAzureADJoined.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return NetFreeAadJoinInformation();
  return result;
}
