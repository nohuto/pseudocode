/*
 * XREFs of ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800F9014
 * Callers:
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800F8E98 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BDAB4 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1800F9230 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800F92B8 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1800F9384 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ??0CVolume@@QEAA@XZ @ 0x1800F93FC (--0CVolume@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x180371374 (--_GCVolume@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_CreateVolume(const struct tagVOLUMEINFO *a1, struct CVolume **a2)
{
  int inserted; // esi
  CVolume *v5; // rax
  CVolume *v6; // rbx
  unsigned int v7; // edx
  const WCHAR *v8; // rcx
  PWSTR v9; // rax
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx

  inserted = -2147467259;
  *a2 = 0LL;
  if ( !StrCmpNW(*((PCWSTR *)a1 + 11), L"\\\\?\\Volume", 10) )
  {
    inserted = -2147024882;
    v5 = (CVolume *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5 ? CVolume::CVolume(v5) : 0LL;
    if ( v6 )
    {
      *((_QWORD *)v6 + 14) = StrDupW(*((PCWSTR *)a1 + 10));
      *((_QWORD *)v6 + 1) = StrDupW(*((PCWSTR *)a1 + 11));
      CVolume::SetLabel(v6, *((const unsigned __int16 **)a1 + 12));
      *((_QWORD *)v6 + 15) = StrDupW(*((PCWSTR *)a1 + 13));
      v8 = (const WCHAR *)*((_QWORD *)a1 + 14);
      if ( v8 )
        v9 = StrDupW(v8);
      else
        v9 = 0LL;
      *((_QWORD *)v6 + 16) = v9;
      v10 = (const WCHAR *)*((_QWORD *)a1 + 15);
      if ( v10 )
        *((_QWORD *)v6 + 18) = StrDupW(v10);
      v11 = (const WCHAR *)*((_QWORD *)a1 + 16);
      if ( v11 )
        *((_QWORD *)v6 + 19) = StrDupW(v11);
      v12 = (const WCHAR *)*((_QWORD *)a1 + 17);
      if ( v12 )
        *((_QWORD *)v6 + 20) = StrDupW(v12);
      v13 = (const WCHAR *)*((_QWORD *)a1 + 18);
      if ( v13 )
        *((_QWORD *)v6 + 21) = StrDupW(v13);
      v14 = (const WCHAR *)*((_QWORD *)a1 + 19);
      if ( v14 )
        *((_QWORD *)v6 + 22) = StrDupW(v14);
      if ( !*((_QWORD *)v6 + 14) )
        goto LABEL_25;
      if ( !*((_QWORD *)v6 + 1) )
        goto LABEL_25;
      if ( !*((_QWORD *)v6 + 29) )
        goto LABEL_25;
      if ( !*((_QWORD *)v6 + 15) )
        goto LABEL_25;
      *((_DWORD *)v6 + 7) = *(_DWORD *)a1;
      *((_DWORD *)v6 + 8) = *((_DWORD *)a1 + 1);
      *((_DWORD *)v6 + 9) = *((_DWORD *)a1 + 2);
      *((_DWORD *)v6 + 10) = *((_DWORD *)a1 + 3);
      *((_DWORD *)v6 + 15) = *((_DWORD *)a1 + 8);
      *((_DWORD *)v6 + 16) = *((_DWORD *)a1 + 9);
      *((_DWORD *)v6 + 17) = *((_DWORD *)a1 + 10);
      *((_DWORD *)v6 + 18) = *((_DWORD *)a1 + 11);
      *((_DWORD *)v6 + 11) = *((_DWORD *)a1 + 4);
      *((_DWORD *)v6 + 12) = *((_DWORD *)a1 + 5);
      *((_DWORD *)v6 + 13) = *((_DWORD *)a1 + 6);
      *((_DWORD *)v6 + 14) = *((_DWORD *)a1 + 7);
      *((_DWORD *)v6 + 20) = *((_DWORD *)a1 + 13);
      *((_DWORD *)v6 + 19) = *((_DWORD *)a1 + 12);
      *((_DWORD *)v6 + 21) = *((_DWORD *)a1 + 14);
      inserted = StringCchCopyW((char *)v6 + 88, 9LL, (char *)a1 + 60);
      if ( inserted < 0 )
        goto LABEL_25;
      CMtPtLocal::_RemoveVolumeByGUID(*((LPCWSTR *)v6 + 1));
      inserted = CMtPtLocal::_InsertVolume(v6);
      if ( inserted >= 0 )
        *a2 = v6;
      else
LABEL_25:
        CVolume::`scalar deleting destructor'(v6, v7);
    }
  }
  return (unsigned int)inserted;
}
