/*
 * XREFs of ?SetMultiItemLayout@CItemThumbnail@@UAGJHHH@Z @ 0x698CE210
 * Callers:
 *     ?Initialize@CItemThumbnail@@QAEJHHHHH@Z @ 0x698CE1CA (-Initialize@CItemThumbnail@@QAEJHHHHH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CItemThumbnail::SetMultiItemLayout(CItemThumbnail *this, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // edi

  v4 = -2147024809;
  v5 = a2;
  if ( a2 <= a3 )
    v5 = a3;
  if ( v5 * (a4 - 1) < 256 )
  {
    v4 = 0;
    *((_DWORD *)this + 7) = a2;
    *((_DWORD *)this + 8) = a3;
    *((_DWORD *)this + 5) = a4;
  }
  return v4;
}
