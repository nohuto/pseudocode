/*
 * XREFs of ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3
 * Callers:
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z @ 0x69975F37 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??_GCVolume@@QAEPAXI@Z @ 0x69972077 (--_GCVolume@@QAEPAXI@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CGJPAVCVolume@@@Z @ 0x69976274 (-_InsertVolume@CMtPtLocal@@CGJPAVCVolume@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z @ 0x699762CA (-_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z.c)
 *     ?SetLabel@CVolume@@QAEXPBG@Z @ 0x69976329 (-SetLabel@CVolume@@QAEXPBG@Z.c)
 *     ??0CVolume@@QAE@XZ @ 0x69976367 (--0CVolume@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CMtPtLocal::_CreateVolume(int a1, CVolume **a2)
{
  int inserted; // ebx
  CVolume *v4; // eax
  CVolume *v5; // esi
  unsigned int v6; // ecx
  PWSTR v7; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-24h]
  struct CVolume *v11; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-20h]

  *a2 = 0;
  inserted = -2147467259;
  if ( !StrCmpNW(*(PCWSTR *)(a1 + 84), L"\\\\?\\Volume", 10) )
  {
    inserted = -2147024882;
    v4 = (CVolume *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4 ? CVolume::CVolume(v4) : 0;
    if ( v5 )
    {
      *((_DWORD *)v5 + 24) = StrDupW(*(PCWSTR *)(a1 + 80));
      *((_DWORD *)v5 + 1) = StrDupW(*(PCWSTR *)(a1 + 84));
      CVolume::SetLabel(v5, *(const unsigned __int16 **)(a1 + 88));
      *((_DWORD *)v5 + 25) = StrDupW(*(PCWSTR *)(a1 + 92));
      if ( *(_DWORD *)(a1 + 96) )
        v7 = StrDupW(*(PCWSTR *)(a1 + 96));
      else
        v7 = 0;
      *((_DWORD *)v5 + 26) = v7;
      if ( *(_DWORD *)(a1 + 100) )
        *((_DWORD *)v5 + 28) = StrDupW(*(PCWSTR *)(a1 + 100));
      if ( *(_DWORD *)(a1 + 104) )
        *((_DWORD *)v5 + 29) = StrDupW(*(PCWSTR *)(a1 + 104));
      if ( *(_DWORD *)(a1 + 108) )
        *((_DWORD *)v5 + 30) = StrDupW(*(PCWSTR *)(a1 + 108));
      if ( *(_DWORD *)(a1 + 112) )
        *((_DWORD *)v5 + 31) = StrDupW(*(PCWSTR *)(a1 + 112));
      if ( *(_DWORD *)(a1 + 116) )
        *((_DWORD *)v5 + 32) = StrDupW(*(PCWSTR *)(a1 + 116));
      if ( !*((_DWORD *)v5 + 24) )
        goto LABEL_26;
      if ( !*((_DWORD *)v5 + 1) )
        goto LABEL_26;
      if ( !*((_DWORD *)v5 + 40) )
        goto LABEL_26;
      if ( !*((_DWORD *)v5 + 25) )
        goto LABEL_26;
      *((_DWORD *)v5 + 4) = *(_DWORD *)a1;
      *((_DWORD *)v5 + 5) = *(_DWORD *)(a1 + 4);
      *((_DWORD *)v5 + 6) = *(_DWORD *)(a1 + 8);
      *((_DWORD *)v5 + 7) = *(_DWORD *)(a1 + 12);
      *((_DWORD *)v5 + 12) = *(_DWORD *)(a1 + 32);
      *((_DWORD *)v5 + 13) = *(_DWORD *)(a1 + 36);
      *((_DWORD *)v5 + 14) = *(_DWORD *)(a1 + 40);
      *((_DWORD *)v5 + 15) = *(_DWORD *)(a1 + 44);
      *((_DWORD *)v5 + 8) = *(_DWORD *)(a1 + 16);
      *((_DWORD *)v5 + 9) = *(_DWORD *)(a1 + 20);
      *((_DWORD *)v5 + 10) = *(_DWORD *)(a1 + 24);
      *((_DWORD *)v5 + 11) = *(_DWORD *)(a1 + 28);
      *((_DWORD *)v5 + 17) = *(_DWORD *)(a1 + 52);
      *((_DWORD *)v5 + 16) = *(_DWORD *)(a1 + 48);
      *((_DWORD *)v5 + 18) = *(_DWORD *)(a1 + 56);
      inserted = StringCchCopyW(9, (char *)v5 + 76, (unsigned __int16 *)(a1 + 60), v9, v12);
      if ( inserted < 0 )
        goto LABEL_26;
      CMtPtLocal::_RemoveVolumeByGUID(v10);
      inserted = CMtPtLocal::_InsertVolume(v11);
      if ( inserted >= 0 )
        *a2 = v5;
      else
LABEL_26:
        CVolume::`scalar deleting destructor'(v5, v6);
    }
  }
  return inserted;
}
