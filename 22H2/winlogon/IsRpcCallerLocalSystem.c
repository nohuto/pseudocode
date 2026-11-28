/*
 * XREFs of IsRpcCallerLocalSystem @ 0x14002E120
 * Callers:
 *     WmsgRpcSecurityCallback @ 0x14002E100 (WmsgRpcSecurityCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_s @ 0x140075E3C (WPP_SF_s_ea_140075E3C.c)
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // edi
  unsigned __int32 IsClientLocal; // eax
  const char *v2; // r9
  CMachine *v3; // rcx
  __int64 v4; // rdx
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 12LL;
    goto LABEL_15;
  }
  if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( !IsClientLocal )
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400A9258, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v2 = "TRUE";
          if ( !IsMember )
            v2 = "FALSE";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v2);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
        }
        IsMember = 0;
      }
      goto LABEL_29;
    }
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v4 = 14LL;
LABEL_15:
    WPP_SF_D(*((_QWORD *)v3 + 2), v4, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, IsClientLocal);
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
LABEL_29:
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return IsMember;
}
