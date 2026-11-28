/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AAEXHABU_tagpropertykey@@@Z @ 0x69A51700
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69A432E0 (-OnFiltersCreated@CDefView@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0 (-_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_SendPerfTrackFilters(CDefView *this, int a2, const struct _tagpropertykey *a3)
{
  int v3; // ecx
  int *v4; // edx
  _BYTE v5[16]; // [esp+0h] [ebp-14h] BYREF

  if ( operator==(a3, &PKEY_ItemType) )
  {
    if ( a2 )
    {
      if ( (byte_69D46941 & 0x10) == 0 )
        return;
      v4 = PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
    }
    else
    {
      if ( (byte_69D46941 & 0x10) == 0 )
        return;
      v4 = PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
    }
  }
  else
  {
    if ( !operator==(a3, &PKEY_Size) )
      return;
    if ( a2 )
    {
      if ( (byte_69D46941 & 0x10) == 0 )
        return;
      v4 = PerfTrack_FilterMenu_ListEnumeratesRange_Start;
    }
    else
    {
      if ( (byte_69D46941 & 0x10) == 0 )
        return;
      v4 = PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
    }
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, (const EVENT_DESCRIPTOR *)v4, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
}
