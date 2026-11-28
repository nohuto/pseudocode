/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1804FF8D0
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x18050066C (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // rdi
  unsigned int v4; // esi
  unsigned int v5; // r14d
  signed int v8; // ebx
  unsigned int v9; // r15d
  void *v10; // rcx
  unsigned __int8 *v11; // rsi
  __int64 v12; // r12
  __int64 v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  int v17; // ecx
  int i; // r14d
  int v19; // r11d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // r10d
  unsigned int v23; // eax
  int v24; // r8d
  unsigned __int8 v25; // r9
  unsigned int v26; // eax
  unsigned __int8 v27; // dl
  unsigned __int8 v28; // al
  unsigned __int8 v29; // r8
  unsigned __int8 v30; // cl
  bool v31; // cc
  __int64 v32; // rdx
  int v33; // eax
  void *v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // r14
  unsigned int v38; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+58h] [rbp-11h] BYREF
  char pv[4]; // [rsp+60h] [rbp-9h] BYREF
  int v42; // [rsp+64h] [rbp-5h]
  int v43; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v44; // [rsp+78h] [rbp+Fh]
  unsigned int v45; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v46; // [rsp+84h] [rbp+1Bh] BYREF

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v38 = v2;
  v8 = -2147467259;
  v9 = v2 * v2 * v2;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v45,
         &v46) >= 0 )
  {
    if ( !v4 || v4 > v45 )
      v4 = v45;
    if ( !v5 || v5 > v46 )
      v5 = v46;
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( !hdc )
    goto LABEL_42;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         hdc,
         v4,
         v5,
         1,
         &h,
         0LL) >= 0 )
  {
    if ( GetObjectW(h, 32, pv) == 32 )
    {
      *v3 = 0LL;
      v11 = v44;
      v12 = v9;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v10, 64, 8LL * v9, v3) >= 0 )
      {
        v8 = 0;
        if ( !v9 )
          goto LABEL_21;
        v13 = 0LL;
        do
        {
          if ( v8 >= 0
            && (v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow), (v15 = v14) != 0LL) )
          {
            *v14 = 0LL;
            v14[1] = 0LL;
            v14[2] = 0LL;
            *((_DWORD *)v14 + 6) = 0;
            *((_BYTE *)v14 + 28) = 1;
          }
          else
          {
            v15 = 0LL;
          }
          *(_QWORD *)((char *)*v3 + v13) = v15;
          v16 = *(_QWORD *)((char *)*v3 + v13);
          v13 += 8LL;
          v8 = v16 == 0 ? 0x80004005 : 0;
          --v12;
        }
        while ( v12 );
        if ( v16 )
        {
LABEL_21:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v17 = v43;
          for ( i = 0; i < v17; ++i )
          {
            v19 = 0;
            if ( v42 > 0 )
            {
              do
              {
                v20 = v11[3];
                if ( (_BYTE)v20 )
                {
                  v21 = v11[3];
                  v22 = 255 * (unsigned int)v11[2] / v20;
                  v23 = 255 * v11[1];
                  v11[2] = v22;
                  v24 = v23 / v21;
                  v25 = v23 / v21;
                  v26 = 255 * *v11;
                  v11[1] = v24;
                  v27 = v26 / v21;
                  *v11 = v27;
                  v28 = v24;
                  if ( (unsigned __int8)v24 <= v27 )
                    v28 = v27;
                  if ( (unsigned __int8)v22 <= v28 )
                  {
                    v29 = v27;
                    if ( v25 > v27 )
                      v29 = v25;
                  }
                  else
                  {
                    v29 = v22;
                  }
                  v30 = v25;
                  if ( v25 >= v27 )
                    v30 = v27;
                  if ( (unsigned __int8)v22 >= v30 )
                  {
                    LOBYTE(v22) = v27;
                    if ( v25 < v27 )
                      LOBYTE(v22) = v25;
                  }
                  v31 = v29 - (unsigned int)(unsigned __int8)v22 <= CAutoColorization::s_uGrayThreshold;
                  *((double *)this + 3) = (double)(v29 - (unsigned __int8)v22) + *((double *)this + 3);
                  if ( !v31 )
                  {
                    v32 = *((_QWORD *)*v3
                          + *v11 / (0xFF / v38 + 1)
                          + v38 * (v11[1] / (0xFF / v38 + 1) + v38 * (v11[2] / (0xFF / v38 + 1))));
                    *(double *)v32 = (double)v11[2] + *(double *)v32;
                    *(double *)(v32 + 8) = (double)v11[1] + *(double *)(v32 + 8);
                    v33 = *v11;
                    ++*(_DWORD *)(v32 + 24);
                    *(double *)(v32 + 16) = (double)v33 + *(double *)(v32 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v11 += 4;
                ++v19;
              }
              while ( v19 < v42 );
              v17 = v43;
            }
          }
        }
      }
    }
    DeleteObject(h);
  }
  DeleteDC(hdc);
  if ( v8 < 0 )
  {
LABEL_42:
    v34 = *v3;
    if ( *v3 )
    {
      if ( v9 )
      {
        v35 = 0LL;
        v36 = v9;
        do
        {
          v34 = *v3;
          if ( *(_QWORD *)((char *)*v3 + v35) )
          {
            CZeroInitNew::operator delete(*(void **)((char *)*v3 + v35), (const struct std::nothrow_t *)0x20);
            v34 = (void *)*((_QWORD *)this + 1);
          }
          v35 += 8LL;
          --v36;
        }
        while ( v36 );
      }
      LocalFree(v34);
      *v3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
