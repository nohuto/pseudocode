/*
 * XREFs of ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEBA54
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AAEXPBGPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB05F (-_AddDUIUSBElement@CMetadataExtractorWorkItem@@AAEXPBGPAVDUIXmlParser@DirectUI@@@Z.c)
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 */

void __thiscall CMetadataExtractorWorkItem::_DisplayUSB3Info(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  int v3; // ecx
  int DriveNumberW; // eax
  int v5; // [esp+10h] [ebp-1Ch] BYREF
  LPCWSTR pszPath; // [esp+14h] [ebp-18h] BYREF
  void *v7[5]; // [esp+18h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 27) == 1 )
  {
    v3 = *(_DWORD *)(*((_DWORD *)this + 21) + 180);
    v7[0] = 0;
    v7[4] = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)v3 + 32))(
           *(_DWORD *)(*(_DWORD *)v3 + 32),
           v3,
           0,
           v7) >= 0 )
    {
      pszPath = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v7[0] + 20))(
             *(_DWORD *)(*(_DWORD *)v7[0] + 20),
             v7[0],
             -2147123200,
             &pszPath) >= 0 )
      {
        if ( PathIsRootW(pszPath) )
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          if ( DriveNumberW != -1 && !GetUSB3DiskSpeedDisplayInformation(DriveNumberW + 65, &v5) )
          {
            if ( v5 == 1 )
            {
              CMetadataExtractorWorkItem::_AddDUIUSBElement(this, L"PreviewUSB3CanBeFaster", a2);
            }
            else if ( v5 == 2 )
            {
              CMetadataExtractorWorkItem::_AddDUIUSBElement(this, L"PreviewUSB3Connected", a2);
            }
          }
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
}
