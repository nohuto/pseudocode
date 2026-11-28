/*
 * XREFs of ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ @ 0x1400444D4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@EEAAXXZ @ 0x1400444C0 (-evaluate@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x140045518 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::evaluate(
        UserLogonTip::_tip_UserLogonToUxShownTest *this,
        __int64 a2)
{
  const char *v2; // rax
  __int64 v3; // r11
  __int64 v4; // rcx
  char v5; // r10
  __int16 v6; // dx
  int v7; // eax
  char v8; // r10
  __int64 v9; // r11
  char v10; // r10
  __int64 v11; // r11
  __int16 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r11
  __int64 v15; // r11
  __int64 v16; // r11
  __int64 v17; // r9
  char v18; // al
  const char *v19; // rax
  __int64 v20; // r9
  __int16 v21; // cx

  if ( *((_BYTE *)this + 17) )
  {
    v2 = tip::details::reason_string((tip::details *)"reason::registry_write_failure", (const char *)a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    v5 = 3;
    v6 = 7;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 16) )
    goto LABEL_25;
  v7 = *((_DWORD *)this + 5);
  if ( v7 )
  {
    switch ( v7 )
    {
      case 1:
        v2 = tip::details::reason_string(
               (tip::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStart",
               (const char *)a2);
        v4 = *(_QWORD *)(v11 + 8);
        if ( !*(_BYTE *)(v4 + 152) )
        {
          *(_BYTE *)(v4 + 152) = v10;
          *(_WORD *)(v4 + 154) = 2;
          goto LABEL_5;
        }
        return;
      case 2:
        v2 = tip::details::reason_string(
               (tip::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStart",
               (const char *)a2);
        v4 = *(_QWORD *)(v13 + 8);
        if ( !*(_BYTE *)(v4 + 152) )
        {
          *(_BYTE *)(v4 + 152) = v12;
          *(_WORD *)(v4 + 154) = v12;
          goto LABEL_5;
        }
        return;
      case 3:
        v2 = tip::details::reason_string(
               (tip::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStop",
               (const char *)a2);
        v4 = *(_QWORD *)(v14 + 8);
        if ( *(_BYTE *)(v4 + 152) )
          return;
        v6 = 4;
        goto LABEL_4;
      case 4:
        v2 = tip::details::reason_string(
               (tip::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStop",
               (const char *)4);
        v4 = *(_QWORD *)(v15 + 8);
        if ( *(_BYTE *)(v4 + 152) )
          return;
        v6 = 5;
        goto LABEL_4;
    }
    a2 = 5LL;
    if ( v7 == 5 )
    {
      v2 = tip::details::reason_string(
             (tip::details *)"reason::next_logon_incomplete_interval_UserLogonStop",
             (const char *)5);
      v4 = *(_QWORD *)(v16 + 8);
      if ( *(_BYTE *)(v4 + 152) )
        return;
      v6 = 6;
LABEL_4:
      *(_BYTE *)(v4 + 152) = v5;
      *(_WORD *)(v4 + 154) = v6;
LABEL_5:
      *(_QWORD *)(v4 + 160) = v2;
      return;
    }
LABEL_25:
    v17 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v17 + 56) & 0x200) == 0 )
    {
      if ( !*(_BYTE *)(v17 + 152) )
      {
        *(_BYTE *)(v17 + 152) = 3;
        *(_WORD *)(v17 + 154) = 16385;
        *(_QWORD *)(v17 + 160) = 0LL;
      }
      return;
    }
    v18 = *((_BYTE *)this + 18);
    if ( *((_BYTE *)this + 19) )
    {
      if ( !v18 )
      {
        v19 = tip::details::reason_string(
                (tip::details *)"reason::notify_logon_failure_HostAppUxFlowStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v20 + 152) )
          return;
        *(_BYTE *)(v20 + 152) = 2;
        v21 = 8;
        goto LABEL_40;
      }
      v19 = tip::details::reason_string((tip::details *)"reason::success_HostAppUxFlowStarted", (const char *)a2);
      if ( *(_BYTE *)(v20 + 152) )
        return;
      v21 = 10;
    }
    else
    {
      if ( !v18 )
      {
        v19 = tip::details::reason_string(
                (tip::details *)"reason::notify_logon_failure_HostAppUxFlowNotStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v20 + 152) )
          return;
        *(_BYTE *)(v20 + 152) = 2;
        v21 = 9;
        goto LABEL_40;
      }
      v19 = tip::details::reason_string((tip::details *)"reason::success_HostAppUxFlowNotStarted", (const char *)a2);
      if ( *(_BYTE *)(v20 + 152) )
        return;
      v21 = 11;
    }
    *(_BYTE *)(v20 + 152) = 1;
LABEL_40:
    *(_QWORD *)(v20 + 160) = v19;
    *(_WORD *)(v20 + 154) = v21;
    return;
  }
  v2 = tip::details::reason_string(
         (tip::details *)"reason::next_logon_incomplete_interval_UserLogonStart",
         (const char *)a2);
  v4 = *(_QWORD *)(v9 + 8);
  if ( !*(_BYTE *)(v4 + 152) )
  {
    *(_BYTE *)(v4 + 152) = v8;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_5;
  }
}
