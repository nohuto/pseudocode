/*
 * XREFs of ?FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z @ 0x698CCA02
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC8D0 (-ComputeBounds@CThumbnailAdorner@@UAGJPAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC940 (-ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CD0B0 (-ComputeBounds@CSprocketsAdorner@@UAGJPAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CAdornerBase@@UAGJPAUtagRECT@@0@Z @ 0x69C1FAC0 (-ComputeBounds@CAdornerBase@@UAGJPAUtagRECT@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall FitContentIntoBounds(int *a1, tagRECT *a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  _DWORD v7[2]; // [esp+8h] [ebp-1Ch] BYREF
  int v8; // [esp+10h] [ebp-14h]
  int v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+18h] [ebp-Ch] BYREF
  int v11; // [esp+1Ch] [ebp-8h]

  v7[0] = 0;
  v7[1] = 0;
  v4 = a1[2] - *a1;
  v5 = a2->bottom - a2->top;
  v8 = a2->right - a2->left;
  v9 = v5;
  v10 = v8;
  if ( v8 >= v4 )
    v10 = v4;
  v6 = a1[3] - a1[1];
  v11 = v5;
  if ( v5 >= v6 )
    v11 = v6;
  CalculateAspectRatio(&v10, 0, v7);
  SetRect(a2, *a1, a1[1], *a1 + v8, a1[1] + v9);
}
