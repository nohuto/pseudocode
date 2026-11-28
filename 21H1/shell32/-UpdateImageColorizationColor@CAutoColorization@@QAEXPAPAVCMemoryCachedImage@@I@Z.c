/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8CDF0
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ?ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z @ 0x69C8B21C (-ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0qz_EtwEventWriteTransfer@16 @ 0x69AD8747 (_McTemplateU0qz_EtwEventWriteTransfer@16.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 */

void __userpurge CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this@<ecx>,
        const unsigned __int16 *a2@<esi>,
        struct CMemoryCachedImage **a3,
        unsigned int a4)
{
  struct CMemoryCachedImage *v5; // ecx
  char v6; // al
  unsigned int v7; // [esp+0h] [ebp-214h]
  unsigned __int16 v8[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a3, a4);
    if ( !a4 )
      goto LABEL_12;
    v6 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_12;
    if ( a4 == 1 )
    {
      v5 = *a3;
      if ( *a3 )
      {
        if ( (*(int (__thiscall **)(struct CMemoryCachedImage *, unsigned __int16 *, int))(*(_DWORD *)v5 + 16))(
               v5,
               v8,
               260) >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0qz_EtwEventWriteTransfer(
              (int)v5,
              (const EVENT_DESCRIPTOR *)Shell32_AutoColorization_ColorChosen_Info,
              *(_DWORD *)this,
              v8);
LABEL_12:
          SHRegSetDWORD(
            L"Control Panel\\Desktop",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_69898A10,
            *(const unsigned __int16 **)this,
            a2,
            v7);
          *((_BYTE *)this + 17) = 1;
          return;
        }
        v6 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v6 & 1) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(
        (int)v5,
        (const EVENT_DESCRIPTOR *)Shell32_AutoColorization_ColorChosen_Info,
        *(_DWORD *)this,
        L"(Not Available)");
    goto LABEL_12;
  }
  *((_BYTE *)this + 16) = 1;
}
