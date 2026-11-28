/*
 * XREFs of ?IsNetworkStateConnected@@YG_NXZ @ 0x69B33C72
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4SKYDRIVE_NETWORK_STATES@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69B32A55 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4SKYDRIVE_NE.c)
 */

bool __thiscall IsNetworkStateConnected(void *this)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-Ch] BYREF
  const char *Buffer[2]; // [esp+4h] [ebp-8h] BYREF

  Buffer[0] = 0;
  HIBYTE(v3) = 0;
  v1 = (void *)wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>((int)this, (char *)&v3 + 3, Buffer, (int)this);
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      v1,
      v3,
      Buffer[0],
      (int)Buffer[1]);
    return 1;
  }
  if ( !HIBYTE(v3) )
    return 1;
  return ((int)Buffer[0] & 2) != 0;
}
