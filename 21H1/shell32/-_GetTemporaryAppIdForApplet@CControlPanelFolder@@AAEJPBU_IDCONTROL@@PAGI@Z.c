/*
 * XREFs of ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEHH@Z @ 0x698A8ED6 (-Create@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEJPBUPATHTOAPPID@CControlPanelFolder@@PAH@Z @ 0x698A8EF4 (-AppendItem@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QAEJPBUPATHTOAPPID@CControlPanelFold.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAF5E (-_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QBEHPBUPATHTOAPPID@CControlPanelFolder@@HP6GH00J@ZJI@Z @ 0x698AB39D (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QBEHPBUPATHTOAPPID@CControlPanelFolder@@.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelFolder::_GetTemporaryAppIdForApplet(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  HRESULT FullCPLName; // esi
  char v5; // bl
  int v6; // ecx
  int v7; // eax
  unsigned __int16 *ItemPtr; // eax
  int v10; // ecx
  unsigned __int16 *v11; // [esp+0h] [ebp-8A0h]
  unsigned int v12; // [esp+0h] [ebp-8A0h]
  unsigned int v13; // [esp+0h] [ebp-8A0h]
  unsigned int v14; // [esp+4h] [ebp-89Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-89Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-89Ch]
  GUID pguid; // [esp+10h] [ebp-890h] BYREF
  _BYTE pitem[1042]; // [esp+20h] [ebp-880h] BYREF
  unsigned __int16 v19[39]; // [esp+432h] [ebp-46Eh] BYREF
  unsigned __int16 v20[526]; // [esp+480h] [ebp-420h] BYREF

  FullCPLName = CControlPanelFolder::_GetFullCPLName((const struct _IDCONTROL *)v20, 11, v11, v14);
  if ( FullCPLName >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( CControlPanelFolder::s_dsaTemporaryAppId )
    {
      v7 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
             v6,
             v6,
             CControlPanelFolder::s_DSAFindAppletPath,
             v20,
             v6);
      if ( v7 >= 0 )
      {
        ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v7);
        if ( ItemPtr )
        {
          FullCPLName = StringCchCopyW(ItemPtr + 521, v12, v15);
          v5 = 1;
        }
        else
        {
          FullCPLName = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( !v5 && FullCPLName >= 0 )
    {
      FullCPLName = StringCchCopyW(v20, v12, v15);
      if ( FullCPLName >= 0 )
      {
        FullCPLName = CoCreateGuid(&pguid);
        if ( FullCPLName >= 0 )
        {
          FullCPLName = SHStringFromGUIDW(&pguid, v19, 39);
          if ( FullCPLName >= 0 )
          {
            AcquireSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            if ( CControlPanelFolder::s_dsaTemporaryAppId
              || (FullCPLName = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Create(v10) ? 0 : -2147024882,
                  CControlPanelFolder::s_dsaTemporaryAppId) )
            {
              FullCPLName = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::AppendItem(pitem, v10);
            }
            ReleaseSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            if ( FullCPLName >= 0 )
              return StringCchCopyW(v19, v13, v16);
          }
        }
      }
    }
  }
  return FullCPLName;
}
