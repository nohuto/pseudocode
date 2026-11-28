/*
 * XREFs of ?IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x180501010
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804FFD48 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

void __fastcall CMultimonWallpaperState::IncrementStarvationCounts(HDPA *this)
{
  int v2; // ebx
  int v3; // ebx
  INT_PTR v4; // rsi
  _DWORD *Ptr; // rax

  if ( *this )
    v2 = *(_DWORD *)*this;
  else
    v2 = 0;
  v3 = v2 - 1;
  if ( v3 >= 0 )
  {
    v4 = v3;
    do
    {
      Ptr = g_pfn_DPA_GetPtr(*this, v4--);
      ++Ptr[372];
      --v3;
    }
    while ( v3 >= 0 );
  }
}
