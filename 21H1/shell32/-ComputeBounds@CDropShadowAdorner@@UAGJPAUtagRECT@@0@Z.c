/*
 * XREFs of ?ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC940
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC8D0 (-ComputeBounds@CThumbnailAdorner@@UAGJPAUtagRECT@@0@Z.c)
 * Callees:
 *     ?FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z @ 0x698CCA02 (-FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IAEJH@Z @ 0x698CCA8C (-_SelectShadowTemplate@CDropShadowAdorner@@IAEJH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDropShadowAdorner::ComputeBounds(CDropShadowAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  CDropShadowAdorner *v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // edx
  struct tagRECT *v7; // ecx
  int result; // eax
  const struct tagRECT *v9; // [esp+0h] [ebp-2Ch]
  struct tagRECT *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+Ch] [ebp-20h]
  tagRECT rc; // [esp+18h] [ebp-14h] BYREF

  v3 = this;
  v4 = a2->right - a2->left;
  if ( v4 < 16 || a2->bottom - a2->top < 16 )
  {
    FitContentIntoBounds(v9, v10);
    v7 = a3;
    v6 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 8) = *a3;
    *(struct tagRECT *)((char *)this + 24) = *a2;
    v3 = this;
  }
  else
  {
    v5 = CDropShadowAdorner::_SelectShadowTemplate(this, v4);
    v11 = v5;
    if ( v5 < 0 )
    {
      v6 = v5;
    }
    else
    {
      SetRect(
        &rc,
        a2->left + *((_DWORD *)this + 12),
        a2->top + *((_DWORD *)this + 13),
        a2->right - *((_DWORD *)this + 14),
        a2->bottom - *((_DWORD *)this + 15));
      FitContentIntoBounds(v9, v10);
      v6 = v11;
      a2->right = *((_DWORD *)this + 14) + a3->right;
      a2->bottom = *((_DWORD *)this + 15) + a3->bottom;
    }
    v7 = a3;
  }
  result = v6;
  *((_DWORD *)v3 + 2) = v7->left;
  *((_DWORD *)v3 + 3) = v7->top;
  *((_DWORD *)v3 + 4) = v7->right;
  *((_DWORD *)v3 + 5) = v7->bottom;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  return result;
}
