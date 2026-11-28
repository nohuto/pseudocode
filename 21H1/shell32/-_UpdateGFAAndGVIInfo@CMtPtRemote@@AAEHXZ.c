/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7
 * Callers:
 *     ?GetAttributes@CMtPtRemote@@UAEKXZ @ 0x69C51F90 (-GetAttributes@CMtPtRemote@@UAEKXZ.c)
 *     ?GetFileSystemName@CMtPtRemote@@UAEHPAGK@Z @ 0x69C51FE0 (-GetFileSystemName@CMtPtRemote@@UAEHPAGK@Z.c)
 *     ?GetLabelNoFancy@CMtPtRemote@@UAEJPAGK@Z @ 0x69C521E0 (-GetLabelNoFancy@CMtPtRemote@@UAEJPAGK@Z.c)
 *     ?GetSerialNumber@CMtPtRemote@@UAEJPAK@Z @ 0x69C52280 (-GetSerialNumber@CMtPtRemote@@UAEJPAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UAEKXZ @ 0x69C52300 (-GetVolumeInformationFlags@CMtPtRemote@@UAEKXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EAEHXZ @ 0x69C526D0 (-_GetGVIDriveFlags@CMtPtRemote@@EAEHXZ.c)
 *     ?_GetGVILabel@CMtPtRemote@@EAEHPAGK@Z @ 0x69C52720 (-_GetGVILabel@CMtPtRemote@@EAEHPAGK@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GGFAGVICALL@@QAEPAXI@Z @ 0x69C51F0C (--_GGFAGVICALL@@QAEPAXI@Z.c)
 *     ?Init@GFAGVICALL@@QAEHPBGPAVCShare@@@Z @ 0x69C52325 (-Init@GFAGVICALL@@QAEHPBGPAVCShare@@@Z.c)
 *     ?_HaveGFAAndGVIExpired@CMtPtRemote@@AAEHXZ @ 0x69C528A0 (-_HaveGFAAndGVIExpired@CMtPtRemote@@AAEHXZ.c)
 */

int __thiscall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  volatile signed __int32 *v2; // eax
  volatile signed __int32 *v3; // esi
  int v4; // edi
  unsigned int v5; // ecx
  DWORD v6; // eax
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 1;
  if ( CMtPtRemote::_HaveGFAAndGVIExpired(this) )
  {
    v2 = (volatile signed __int32 *)operator new(0x18u);
    v3 = v2;
    if ( v2 )
    {
      *v2 = 1;
      v4 = 0;
      *((_DWORD *)v2 + 1) = 0;
      *((_DWORD *)v2 + 2) = 0;
      *((_DWORD *)v2 + 3) = 0;
      *((_DWORD *)v2 + 4) = 0;
      *((_DWORD *)v2 + 5) = 0;
    }
    else
    {
      v4 = 0;
      v3 = 0;
    }
    if ( v3 )
    {
      if ( GFAGVICALL::Init((GFAGVICALL *)v3, (unsigned __int16 *)this + 16, *((struct CShare **)this + 139)) )
      {
        _InterlockedIncrement(v3);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, (PVOID)v3, 0x10u) )
        {
          v9 = 0;
          while ( 1 )
          {
            v6 = WaitForSingleObject(*((HANDLE *)v3 + 2), 0x1F4u);
            if ( !v6 )
              break;
            if ( v6 != 258 )
              goto LABEL_14;
            v5 = (unsigned int)(v3 + 1);
            if ( _InterlockedCompareExchange(v3 + 1, -1, -1) )
            {
              *((_DWORD *)this + 143) = 400;
LABEL_14:
              v4 = 2;
            }
            if ( ++v4 >= 2 )
              goto LABEL_19;
          }
          v9 = 1;
          goto LABEL_14;
        }
        if ( !_InterlockedDecrement(v3) )
          GFAGVICALL::`scalar deleting destructor'((HANDLE *)v3, v5);
      }
LABEL_19:
      if ( !_InterlockedDecrement(v3) )
        GFAGVICALL::`scalar deleting destructor'((HANDLE *)v3, v5);
    }
  }
  return v9;
}
