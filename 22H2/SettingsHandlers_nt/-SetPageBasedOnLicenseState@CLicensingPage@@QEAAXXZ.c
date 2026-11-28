/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800876B4
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007844C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180081730 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x180087814 (-SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180088330 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int Value; // eax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    v2 = 30LL;
LABEL_34:
    *(_DWORD *)this = v2;
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  v3 = *((_DWORD *)this + 4);
  if ( v3 > 12 )
  {
    v4 = v3 - 14;
    if ( !v4 )
    {
      *(_DWORD *)this = 17;
      goto LABEL_28;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)this = 20;
      goto LABEL_28;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)this = 15;
      goto LABEL_28;
    }
    v7 = v6 - 2;
    if ( !v7 )
      goto LABEL_15;
    if ( v7 == 1 )
      *(_DWORD *)this = 27;
  }
  else
  {
    switch ( v3 )
    {
      case 12:
        *(_DWORD *)this = 19;
        goto LABEL_28;
      case 2:
        goto LABEL_15;
      case 3:
        *(_DWORD *)this = 10;
        goto LABEL_28;
      case 5:
        *(_DWORD *)this = 18;
        goto LABEL_28;
    }
    if ( v3 > 5 )
    {
      if ( v3 > 7 )
      {
        if ( v3 != 9 )
        {
          if ( v3 == 11 )
            *(_DWORD *)this = 16;
          goto LABEL_28;
        }
        if ( !*((_DWORD *)this + 2) )
        {
          *(_DWORD *)this = 13;
          goto LABEL_28;
        }
      }
LABEL_15:
      CLicensingPage::SetPageIDBasedOnActivationError(this);
    }
  }
LABEL_28:
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            -2147483646LL,
            (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            (const WCHAR *)L"VLActivationType",
            &v9);
  if ( *((_DWORD *)this + 399) || Value >= 0 && v9 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    v2 = 21LL;
    goto LABEL_34;
  }
}
