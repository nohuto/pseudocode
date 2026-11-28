/*
 * XREFs of ?GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z @ 0x69B0B150
 * Callers:
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AAEJHH@Z @ 0x69B0C2A1 (-_SyncPrefetch@CItemThumbnail@@AAEJHH@Z.c)
 */

int __stdcall CItemThumbnail::GetContentBounds(CItemThumbnail *this, const struct tagRECT *a2, LPRECT lprc)
{
  int MaxImageDimensions; // ebx
  _DWORD *v4; // ecx
  int v5; // eax
  int v6; // eax
  _DWORD v8[2]; // [esp+14h] [ebp-2Ch] BYREF
  LONG left; // [esp+1Ch] [ebp-24h] BYREF
  LONG top; // [esp+20h] [ebp-20h]
  LONG right; // [esp+24h] [ebp-1Ch]
  LONG bottom; // [esp+28h] [ebp-18h]
  struct tagRECT v13; // [esp+2Ch] [ebp-14h] BYREF

  v8[0] = a2;
  SetRectEmpty(lprc);
  MaxImageDimensions = -2147467259;
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 3)
      || (MaxImageDimensions = CItemThumbnail::_SyncPrefetch(this, a2->right - a2->left, a2->bottom - a2->top),
          MaxImageDimensions >= 0) )
    {
      MaxImageDimensions = CItemThumbnail::_GetMaxImageDimensions(this, &v13);
      if ( MaxImageDimensions >= 0 )
      {
        v4 = (_DWORD *)v8[0];
        left = v13.left;
        v5 = v4[2] - *v4;
        top = v13.top;
        v8[0] = v5;
        v6 = v4[3] - v4[1];
        right = v13.right;
        v8[1] = v6;
        bottom = v13.bottom;
        CalculateAspectRatio(v8, 0, &left);
        SetRect(lprc, 0, 0, right - left, bottom - top);
      }
    }
  }
  return MaxImageDimensions;
}
