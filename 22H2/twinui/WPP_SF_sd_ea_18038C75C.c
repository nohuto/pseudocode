/*
 * XREFs of WPP_SF_sd @ 0x18038C75C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180389DBC (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_12322ab774f73d0db76a30000e031099_Traceguids, 14LL, a4);
}
