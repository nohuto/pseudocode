/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z @ 0x69C8BF87 (-GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z @ 0x69C8D69A (-_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CG_NPAVCPixelBucket@@I@Z @ 0x69C8F78A (-s_MeetsPixelThreshold@CAutoColorization@@CG_NPAVCPixelBucket@@I@Z.c)
 */

void __thiscall CAutoColorization::_ComputeMultiImageColorStartMenu(
        void **this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  int v5; // eax
  struct CPixelBucket **v6; // edi
  unsigned int v7; // edx
  double *v8; // eax
  struct CPixelBucket *v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // edx
  CMemoryCachedImage *v13; // ecx
  CAutoColorImageData *v14; // eax
  int v15; // edx
  int v16; // ecx
  int v17; // esi
  bool v18; // al
  struct CPixelBucket *v19; // ecx
  int v20; // eax
  struct CPixelBucket *v21; // ecx
  unsigned int v22; // [esp+0h] [ebp-34h]
  struct CPixelBucket *v23; // [esp+0h] [ebp-34h]
  void **v24; // [esp+4h] [ebp-30h]
  unsigned int v25; // [esp+4h] [ebp-30h]
  unsigned int v27; // [esp+10h] [ebp-24h]
  CAutoColorImageData *v28; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v29; // [esp+20h] [ebp-14h]
  int v30; // [esp+24h] [ebp-10h]
  unsigned int v31; // [esp+28h] [ebp-Ch]
  unsigned int v32; // [esp+2Ch] [ebp-8h]
  HLOCAL hMem; // [esp+30h] [ebp-4h] BYREF

  v3 = 0;
  hMem = 0;
  v4 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v27 = v4;
  if ( ULongLongToULong(4LL * v4, (unsigned int *)&v28) >= 0 )
  {
    v5 = CTLocalAllocPolicy::Alloc(64, v28, &hMem, v22, v24);
    v6 = (struct CPixelBucket **)hMem;
    if ( v5 >= 0 )
    {
      v7 = 0;
      v31 = 0;
      do
      {
        if ( v7 >= v4 )
          break;
        v8 = (double *)operator new(0x20u);
        v9 = (struct CPixelBucket *)v8;
        if ( v8 )
        {
          *v8 = 0.0;
          v8[1] = 0.0;
          v8[2] = 0.0;
          *((_DWORD *)v8 + 6) = 0;
          *((_BYTE *)v8 + 28) = 1;
        }
        else
        {
          v9 = 0;
        }
        v10 = v31;
        v6[v31] = v9;
        v7 = v10 + 1;
        v31 = v7;
        v5 = v9 != 0 ? 0 : -2147024882;
      }
      while ( v9 );
      if ( v5 >= 0 )
      {
        v11 = 0;
        v32 = 0;
        v12 = 0;
        v31 = 0;
        if ( a3 )
        {
          do
          {
            v13 = a2[v11];
            if ( v13 )
            {
              if ( CMemoryCachedImage::GetImageColorizationData(v13, &v28) >= 0 )
              {
                v14 = v28;
                v15 = *((_DWORD *)v28 + 2);
                v31 += v15;
                v16 = *((_DWORD *)v28 + 1);
                v30 = v15;
                if ( v4 )
                {
                  v29 = v4;
                  v17 = v16 - (_DWORD)v6;
                  do
                  {
                    if ( *((_BYTE *)*v6 + 28) )
                    {
                      v18 = CAutoColorization::s_MeetsPixelThreshold(v23, v25);
                      v19 = *v6;
                      if ( v18 )
                      {
                        v20 = *(int *)((char *)v6 + v17);
                        *(double *)v19 = *(double *)v20 + *(double *)v19;
                        *((double *)v19 + 1) = *(double *)(v20 + 8) + *((double *)v19 + 1);
                        *((double *)v19 + 2) = *(double *)(v20 + 16) + *((double *)v19 + 2);
                        *((_DWORD *)v19 + 6) += *(_DWORD *)(v20 + 24);
                      }
                      else
                      {
                        *((_BYTE *)v19 + 28) = 0;
                      }
                    }
                    ++v6;
                    --v29;
                  }
                  while ( v29 );
                  v4 = v27;
                  v6 = (struct CPixelBucket **)hMem;
                  v14 = v28;
                }
                CAutoColorImageData::Release(v14);
              }
              v11 = v32;
            }
            v32 = ++v11;
          }
          while ( v11 < a3 );
          v12 = v31;
        }
        CAutoColorization::_ComputeColorAlgorithm(this, v6, v4, v12);
      }
      if ( v4 )
      {
        do
        {
          v21 = v6[v3];
          if ( v21 )
            CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v21, (int)v6[v3]);
          ++v3;
        }
        while ( v3 < v4 );
      }
      LocalFree(v6);
    }
  }
}
