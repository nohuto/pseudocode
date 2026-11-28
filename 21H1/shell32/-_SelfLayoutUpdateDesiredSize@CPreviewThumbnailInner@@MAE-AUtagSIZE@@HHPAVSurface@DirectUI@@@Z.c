/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69BE9F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int *__thiscall CPreviewThumbnailInner::_SelfLayoutUpdateDesiredSize(
        CPreviewThumbnailInner *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        int a5)
{
  int v5; // ebx
  struct CThumbnailControlHost *v7; // esi
  int v8; // ecx
  int *cx; // eax
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  CPreviewThumbnailInner *v13; // eax
  int v14; // ecx
  int v17; // [esp+10h] [ebp-1Ch] BYREF
  struct CThumbnailControlHost *v18; // [esp+14h] [ebp-18h] BYREF
  int v19; // [esp+18h] [ebp-14h] BYREF
  int v20; // [esp+1Ch] [ebp-10h]
  int v21; // [esp+20h] [ebp-Ch] BYREF
  int v22; // [esp+24h] [ebp-8h]

  v5 = a3;
  v22 = a5;
  v7 = a4;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 > 0 && (int)a4 > 0 )
  {
    v8 = *((_DWORD *)this + 49);
    if ( v8 != -1 )
    {
      v7 = (struct CThumbnailControlHost *)*((_DWORD *)this + 49);
LABEL_10:
      v5 = v8;
      goto LABEL_11;
    }
    v8 = *((_DWORD *)this + 48);
    if ( v8 != -1 )
    {
      if ( *((_DWORD *)this + 45) )
      {
        if ( (int)a4 >= v8 )
          v7 = (struct CThumbnailControlHost *)*((_DWORD *)this + 48);
      }
      else if ( a3 >= v8 )
      {
        goto LABEL_10;
      }
    }
LABEL_11:
    if ( CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v18) >= 0 )
    {
      cx = (int *)DirectUI::Element::_UpdateDesiredSize(v18, &v21, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF).cx;
      *a2 = *cx;
      v10 = *a2;
      v11 = cx[1];
      a2[1] = v11;
      if ( v10 > 0 )
      {
        v12 = v11;
        v13 = this;
        if ( v12 <= 0 )
        {
LABEL_22:
          *((_DWORD *)v13 + 50) = v5;
          *((_DWORD *)this + 51) = v7;
          return a2;
        }
        if ( *((_DWORD *)this + 49) != -1 )
        {
          if ( v10 >= v5 )
            v10 = v5;
          *a2 = v10;
          if ( v12 >= (int)v7 )
            v12 = (int)v7;
          a2[1] = v12;
          goto LABEL_22;
        }
        v19 = 0;
        v20 = 0;
        v21 = v10;
        v22 = v12;
        v17 = v5;
        v18 = v7;
        CalculateAspectRatio(&v17, 1, &v19);
        v14 = v22 - v20;
        *a2 = v21 - v19;
        a2[1] = v14;
      }
    }
    v13 = this;
    goto LABEL_22;
  }
  return a2;
}
