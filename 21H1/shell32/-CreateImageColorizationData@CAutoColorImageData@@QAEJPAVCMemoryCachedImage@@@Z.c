/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QAEJPAVCMemoryCachedImage@@@Z @ 0x69C8B3AD
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z @ 0x69C8BF87 (-GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  HDC CompatibleDC; // ecx
  _DWORD *v6; // esi
  double v7; // st7
  unsigned int v8; // edx
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // edi
  unsigned __int8 *v16; // ebx
  signed int i; // eax
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // bh
  unsigned int v20; // eax
  unsigned __int8 v21; // bl
  unsigned __int8 *v22; // eax
  unsigned int v23; // eax
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // dl
  unsigned int v27; // ecx
  int v28; // ecx
  double v29; // st7
  int v30; // ecx
  _DWORD *v31; // eax
  unsigned int j; // esi
  void *v33; // edx
  unsigned int v35; // [esp+0h] [ebp-64h]
  void **v36; // [esp+4h] [ebp-60h]
  HDC hdc; // [esp+Ch] [ebp-58h]
  unsigned int v38; // [esp+10h] [ebp-54h]
  void *v39; // [esp+14h] [ebp-50h] BYREF
  int v40; // [esp+18h] [ebp-4Ch]
  int v41; // [esp+1Ch] [ebp-48h]
  unsigned int v42; // [esp+20h] [ebp-44h]
  double v43; // [esp+24h] [ebp-40h]
  int v44; // [esp+2Ch] [ebp-38h]
  unsigned int v45; // [esp+30h] [ebp-34h]
  unsigned int v46; // [esp+34h] [ebp-30h]
  signed int v47; // [esp+38h] [ebp-2Ch]
  char pv[4]; // [esp+3Ch] [ebp-28h] BYREF
  int v49; // [esp+40h] [ebp-24h]
  int v50; // [esp+44h] [ebp-20h]
  signed int v51; // [esp+50h] [ebp-14h]
  HANDLE h; // [esp+54h] [ebp-10h] BYREF
  unsigned int v53; // [esp+58h] [ebp-Ch] BYREF
  unsigned int v54; // [esp+5Ch] [ebp-8h] BYREF

  v44 = (int)this;
  *((_DWORD *)this + 1) = 0;
  v42 = CAutoColorization::s_uBuckets;
  v46 = (unsigned int)a2;
  v2 = -2147467259;
  v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v45 = CAutoColorization::s_uWidth;
  v47 = CAutoColorization::s_uHeight;
  v38 = v3;
  if ( (*(int (__thiscall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_DWORD *)a2 + 8))(
         a2,
         &v53,
         &v54) < 0 )
  {
    v4 = v47;
  }
  else
  {
    if ( !v45 || v45 > v53 )
      v45 = v53;
    v4 = v47;
    if ( !v47 || v47 > v54 )
    {
      v4 = v54;
      v47 = v54;
    }
  }
  *(_DWORD *)(v44 + 24) = v45 * v4;
  CompatibleDC = CreateCompatibleDC(0);
  hdc = CompatibleDC;
  if ( !CompatibleDC )
    goto LABEL_48;
  if ( (*(int (__thiscall **)(unsigned int, HDC, unsigned int, signed int, int, HANDLE *, _DWORD))(*(_DWORD *)v46 + 12))(
         v46,
         CompatibleDC,
         v45,
         v47,
         1,
         &h,
         0) >= 0 )
  {
    if ( GetObjectW(h, 24, pv) == 24 )
    {
      v47 = v51;
      v6 = (_DWORD *)(v44 + 4);
      *(_DWORD *)(v44 + 4) = 0;
      if ( ULongLongToULong(4LL * v3, (unsigned int *)&v39) >= 0
        && CTLocalAllocPolicy::Alloc(64, v39, v6, v35, v36) >= 0 )
      {
        v7 = 0.0;
        v2 = 0;
        v8 = 0;
        v41 = 0;
        v46 = 0;
        if ( !v3 )
          goto LABEL_23;
        do
        {
          if ( v2 < 0 )
          {
            v10 = 0;
          }
          else
          {
            v9 = operator new(0x20u);
            v7 = 0.0;
            v10 = v9;
            v41 = (int)v9;
            if ( v9 )
            {
              v9[6] = 0;
              *(double *)v9 = 0.0;
              *((double *)v9 + 1) = 0.0;
              *((double *)v9 + 2) = 0.0;
              *((_BYTE *)v9 + 28) = 1;
            }
            else
            {
              v10 = 0;
            }
            v8 = v46;
          }
          *(_DWORD *)(*v6 + 4 * v8) = v10;
          v11 = *(_DWORD *)(*v6 + 4 * v8);
          v2 = v11 != 0 ? 0 : -2147467259;
          v46 = ++v8;
        }
        while ( v8 < v3 );
        v41 = v11 != 0 ? 0 : -2147467259;
        if ( v11 )
        {
LABEL_23:
          v12 = v44;
          v13 = 0;
          v40 = 0;
          *(_DWORD *)(v44 + 8) = 0;
          *(double *)(v12 + 16) = v7;
          v46 = 0xFF / v42 + 1;
          v14 = v50;
          if ( v50 > 0 )
          {
            v15 = v44;
            while ( 1 )
            {
              v45 = 0;
              if ( v49 <= 0 )
                goto LABEL_44;
              v16 = (unsigned __int8 *)v47;
              for ( i = v45; i < v49; v45 = i )
              {
                v18 = v16[3];
                if ( !v18 )
                  goto LABEL_42;
                v19 = 255 * (unsigned int)v16[2] / v18;
                v20 = 255 * *(unsigned __int8 *)(v47 + 1);
                *(_BYTE *)(v47 + 2) = v19;
                v21 = v20 / v18;
                v22 = (unsigned __int8 *)v47;
                *(_BYTE *)(v47 + 1) = v21;
                v23 = 255 * (unsigned int)*v22 / v18;
                v24 = v21;
                *(_BYTE *)v47 = v23;
                if ( v21 <= (unsigned __int8)v23 )
                  v24 = v23;
                if ( v19 > v24 )
                {
                  v25 = v19;
                  goto LABEL_34;
                }
                v25 = v21;
                if ( v21 <= (unsigned __int8)v23 )
                {
                  v25 = v23;
LABEL_34:
                  v26 = v21;
                  if ( v21 < (unsigned __int8)v23 )
                    goto LABEL_36;
                }
                v26 = v23;
LABEL_36:
                if ( v19 >= v26 )
                {
                  v19 = v21;
                  if ( v21 >= (unsigned __int8)v23 )
                    v19 = v23;
                }
                v27 = v25 - v19;
                v16 = (unsigned __int8 *)v47;
                v43 = (double)v27;
                *(double *)(v15 + 16) = v43 + *(double *)(v15 + 16);
                if ( v27 > CAutoColorization::s_uGrayThreshold )
                {
                  v47 = v16[2];
                  v28 = *(_DWORD *)(*v6 + 4 * (*v16 / v46 + v42 * (v16[1] / v46 + v42 * (v47 / v46))));
                  v43 = (double)v47;
                  *(double *)v28 = v43 + *(double *)v28;
                  v47 = v16[1];
                  v43 = (double)v47;
                  *(double *)(v28 + 8) = v43 + *(double *)(v28 + 8);
                  v47 = *v16;
                  v43 = (double)v47;
                  v29 = v43 + *(double *)(v28 + 16);
                  ++*(_DWORD *)(v28 + 24);
                  *(double *)(v28 + 16) = v29;
                  ++*(_DWORD *)(v15 + 8);
                }
                i = v45;
LABEL_42:
                v16 += 4;
                ++i;
                v47 = (signed int)v16;
              }
              v14 = v50;
              v13 = v40;
LABEL_44:
              v40 = ++v13;
              if ( v13 >= v14 )
              {
                v2 = v41;
                v3 = v38;
                break;
              }
            }
          }
        }
      }
    }
    DeleteObject(h);
  }
  DeleteDC(hdc);
  if ( v2 < 0 )
  {
LABEL_48:
    v30 = v44;
    v31 = *(_DWORD **)(v44 + 4);
    if ( v31 )
    {
      for ( j = 0; j < v3; ++j )
      {
        v31 = *(_DWORD **)(v30 + 4);
        v33 = (void *)v31[j];
        if ( v33 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v33, v30);
          v30 = v44;
          v31 = *(_DWORD **)(v44 + 4);
        }
      }
      LocalFree(v31);
      *(_DWORD *)(v44 + 4) = 0;
    }
  }
  return v2;
}
