/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180099794
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180099658 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804FFD48 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1805000E8 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18013331C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(HDPA *this)
{
  char v2; // bl
  int v3; // edi
  _QWORD *Ptr; // rax

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (int)CDSA_Base<int>::GetItemCount(this) )
      break;
    Ptr = g_pfn_DPA_GetPtr(*this, v3);
    if ( Ptr[185] && *((_WORD *)Ptr + 20) && !*((_BYTE *)Ptr + 584) )
      v2 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
