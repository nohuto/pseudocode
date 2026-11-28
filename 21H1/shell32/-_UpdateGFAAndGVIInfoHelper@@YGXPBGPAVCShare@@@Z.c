/*
 * XREFs of ?_UpdateGFAAndGVIInfoHelper@@YGXPBGPAVCShare@@@Z @ 0x69C52D35
 * Callers:
 *     ?_UpdateGFAAndGVIInfoCB@@YGKPAX@Z @ 0x69C52CB0 (-_UpdateGFAAndGVIInfoCB@@YGKPAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _UpdateGFAAndGVIInfoHelper(const WCHAR *a1, int a2)
{
  DWORD FileAttributesW; // eax
  BOOL VolumeInformationW; // eax

  FileAttributesW = GetFileAttributesW(a1);
  *(_DWORD *)a2 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    VolumeInformationW = GetVolumeInformationW(
                           a1,
                           (LPWSTR)(a2 + 4),
                           0x21u,
                           (LPDWORD)(a2 + 72),
                           (LPDWORD)(a2 + 76),
                           (LPDWORD)(a2 + 80),
                           (LPWSTR)(a2 + 84),
                           0x1Eu);
    *(_DWORD *)(a2 + 144) = VolumeInformationW;
    if ( VolumeInformationW )
      *(_DWORD *)(a2 + 148) = GetTickCount();
  }
}
