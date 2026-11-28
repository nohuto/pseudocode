/*
 * XREFs of ?ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z @ 0x69C8B21C
 * Callers:
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z @ 0x69C8B245 (-ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8 (-s_AutoColorEnabled@CAutoColorization@@SG_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8CDF0 (-UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z.c)
 */

unsigned int __thiscall CAutoColorization::ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  unsigned int result; // eax

  if ( CAutoColorization::s_AutoColorEnabled() )
    CAutoColorization::UpdateImageColorizationColor(this, a2, a3);
  result = *(_DWORD *)this;
  *((_BYTE *)this + 17) = 0;
  return result;
}
