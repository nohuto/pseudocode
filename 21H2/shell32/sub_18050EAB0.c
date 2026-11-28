/*
 * XREFs of sub_18050EAB0 @ 0x18050EAB0
 * Callers:
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800B4E38 @ 0x1800B4E38 (sub_1800B4E38.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1805030EC @ 0x1805030EC (sub_1805030EC.c)
 *     sub_18050F5D8 @ 0x18050F5D8 (sub_18050F5D8.c)
 *     sub_18054326C @ 0x18054326C (sub_18054326C.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall sub_18050EAB0(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, int *a5)
{
  int v7; // edi
  char v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // esi
  int v12; // r14d
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // edx
  double v16; // xmm2_8
  double v17; // xmm1_8
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rbx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  float v32; // xmm1_4
  char v34; // [rsp+30h] [rbp-D0h]
  _QWORD v36[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+58h] [rbp-A8h]
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44[2]; // [rsp+90h] [rbp-70h] BYREF
  GUID v45; // [rsp+A0h] [rbp-60h] BYREF
  IWICBitmapSource *pISrc; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v47; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v54; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v56; // [rsp+100h] [rbp+0h] BYREF
  __int64 v57; // [rsp+108h] [rbp+8h] BYREF
  __int64 v58; // [rsp+110h] [rbp+10h]
  GUID dstFormat; // [rsp+120h] [rbp+20h] BYREF
  __int128 v60; // [rsp+130h] [rbp+30h] BYREF
  __int64 v61; // [rsp+140h] [rbp+40h]

  v55 = 0LL;
  v56 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  ppv = 0LL;
  v7 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
  v8 = 0;
  v9 = 0LL;
  v44[0] = 0LL;
  v51 = 0LL;
  v47 = 0LL;
  v34 = 0;
  if ( v7 < 0 )
    goto LABEL_22;
  v40 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806220B8,
         &stru_1806221A0,
         &v40);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 **))(*(_QWORD *)ppv + 32LL))(
           ppv,
           v40,
           0LL,
           0LL,
           &v47);
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v47 + 40))(v47, &v57) >= 0 )
      {
        v10 = v57 - 0x473C713F1B7CFAF4LL;
        if ( v57 == 0x473C713F1B7CFAF4LL )
          v10 = v58 + 0x5051A0BDC89E3245LL;
        if ( !v10 )
          v8 = 1;
      }
      v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v47 + 96))(v47, &v39);
      if ( v7 >= 0 )
      {
        if ( v39 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*v47 + 104))(v47, 0LL, &v51);
          if ( v7 >= 0 )
          {
            v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v51)(v51, &unk_180628DC0, v44);
            if ( v7 >= 0 )
            {
              (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v44[0] + 40LL))(v44[0], &v55, &v56);
              v34 = 1;
            }
          }
        }
        else
        {
          v7 = -2147418113;
        }
      }
    }
  }
  sub_18001A904(&v40);
  v9 = v44[0];
  if ( v44[0] )
  {
    if ( v7 >= 0 )
    {
      v7 = sub_18050F5D8();
      v9 = v44[0];
    }
  }
  else
  {
LABEL_22:
    if ( v7 >= 0 )
      v7 = -2147418113;
  }
  v50 = 0LL;
  v11 = -1;
  v12 = -1;
  v38 = 0;
  v41 = 0;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v38, &v41);
    if ( v7 >= 0 )
    {
      if ( sub_1800C41E4(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v39) < 0
        || sub_1800C41E4(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v45) < 0 )
      {
        v13 = v38;
        v12 = v41;
      }
      else
      {
        v13 = v38;
        v12 = v41;
        v14 = (int)fmax(
                     (double)(int)v45.Data1 * ((double)(int)v38 / (double)v41),
                     (double)(int)v45.Data1 / ((double)(int)v38 / (double)v41));
        if ( v39 > v14 )
          v14 = v39;
        if ( v14 != -1 )
          v11 = v14;
      }
      v15 = v11;
      if ( v13 > v11 || v12 > v11 )
      {
        v17 = (double)v13;
        if ( v11 >= (int)((double)(int)v11 / (double)v12 * (double)v13) )
          v11 = (int)((double)(int)v11 / (double)v12 * (double)v13);
        v16 = (double)v12;
        v18 = (int)((double)v15 / v17 * (double)v12);
        v12 = v15;
        if ( v15 >= v18 )
          v12 = (int)((double)v15 / v17 * v16);
        if ( v11 <= 1 )
          v11 = 1;
        if ( (unsigned int)v12 <= 1 )
          v12 = 1;
        v40 = 0LL;
        v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 88LL))(ppv, &v40);
        if ( v7 >= 0 )
        {
          v19 = v57 - 0x4FC5566219E4A5AALL;
          if ( v57 == 0x4FC5566219E4A5AALL )
            v19 = v58 - 0x57108E025817C0A0LL;
          if ( !v19 || (v20 = 3, v38 / v11 < 2) )
            v20 = 1;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v40 + 64LL))(
                 v40,
                 v44[0],
                 v11,
                 (unsigned int)v12,
                 v20);
          if ( v7 >= 0 )
            v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v40)(v40, &unk_180628DC0, &v50);
        }
        if ( v40 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      else
      {
        v11 = v13;
        v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v44[0])(v44[0], &unk_180628DC0, &v50);
      }
    }
  }
  sub_1802AF584(&v40, &v50);
  v54 = 0LL;
  if ( v7 < 0
    || !sub_1800B4E38(v47)
    || (*(int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v51 + 64LL))(v51, &v54) < 0
    || (sub_1800593E8(&v40, 0LL), v7 = sub_1805030EC((__int64 *)ppv, v50, v54, &v40), v7 < 0) )
  {
    v21 = v40;
    goto LABEL_66;
  }
  v21 = v40;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *, GUID *))(*(_QWORD *)v40 + 24LL))(v40, &v39, &v45);
  if ( v7 >= 0 )
  {
    v22 = v38;
    if ( v39 < v45.Data1 )
      goto LABEL_63;
    if ( v38 <= v41 )
    {
LABEL_64:
      v38 = v41;
      v41 = v22;
      v23 = v11;
      v11 = v12;
      v12 = v23;
      goto LABEL_66;
    }
    if ( v39 <= v45.Data1 )
    {
LABEL_63:
      if ( v38 >= v41 )
        goto LABEL_64;
    }
  }
LABEL_66:
  sub_1802AF584((__int64 *)&pISrc, &v40);
  if ( v7 >= 0 && v34 )
  {
    sub_1800593E8(&pISrc, 0LL);
    v7 = sub_18054326C(ppv, v51, v21, &pISrc);
  }
  sub_1802AF584((__int64 *)&ppIDst, (__int64 *)&pISrc);
  dstFormat = (GUID)xmmword_1806507C8;
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *))pISrc->lpVtbl->GetPixelFormat)(pISrc, &v45);
    if ( v7 >= 0 )
    {
      if ( v8 )
        goto LABEL_89;
      v24 = *(_QWORD *)&v45.Data1 - 0x4BFE4E036FDDC324LL;
      if ( *(_QWORD *)&v45.Data1 == 0x4BFE4E036FDDC324LL )
        v24 = *(_QWORD *)v45.Data4 - 0x8C98D76773D85B1LL;
      if ( !v24 )
        goto LABEL_89;
      v25 = *(_QWORD *)&v45.Data1 - 0x4BFE4E036FDDC324LL;
      if ( *(_QWORD *)&v45.Data1 == 0x4BFE4E036FDDC324LL )
        v25 = *(_QWORD *)v45.Data4 - 0xDC98D76773D85B1LL;
      if ( v25 )
      {
        v26 = *(_QWORD *)&v45.Data1 - 0x4BFE4E036FDDC324LL;
        if ( *(_QWORD *)&v45.Data1 == 0x4BFE4E036FDDC324LL )
          v26 = *(_QWORD *)v45.Data4 - 0x5C98D76773D85B1LL;
        if ( !v26 )
          goto LABEL_87;
        v27 = *(_QWORD *)&v45.Data1 - 0x4BFE4E036FDDC324LL;
        if ( *(_QWORD *)&v45.Data1 == 0x4BFE4E036FDDC324LL )
          v27 = *(_QWORD *)v45.Data4 - 0x6C98D76773D85B1LL;
        if ( !v27 )
          goto LABEL_87;
        v28 = *(_QWORD *)&v45.Data1 - 0x4BFE4E036FDDC324LL;
        if ( *(_QWORD *)&v45.Data1 == 0x4BFE4E036FDDC324LL )
          v28 = *(_QWORD *)v45.Data4 - 0x7C98D76773D85B1LL;
        if ( !v28 )
LABEL_87:
          dstFormat = (GUID)xmmword_180650808;
        sub_1800593E8(&ppIDst, 0LL);
        v7 = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_89:
        dstFormat = v45;
      }
    }
  }
  v52 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 112LL))(ppv, &v52);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v52 + 112LL))(v52, a3);
  }
  v49 = 0LL;
  if ( v7 >= 0 )
  {
    v29 = &qword_180620778;
    if ( !v8 )
      v29 = &qword_1806207E0;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
           ppv,
           v29,
           &unk_180650848,
           &v49);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, v52, 2LL);
  }
  v30 = 0LL;
  v42 = 0LL;
  v31 = 0LL;
  v48 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v49 + 80LL))(v49, &v42, &v48);
    if ( v7 >= 0 )
    {
      if ( !v8 )
      {
        v32 = *(float *)&dword_18070744C;
        if ( *(float *)&dword_18070744C == 0.0 )
        {
          if ( sub_1800C41E4(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", &v45) < 0 )
          {
            v32 = 85.0;
          }
          else
          {
            v32 = fmaxf((float)(int)v45.Data1, 60.0);
            if ( v32 > 100.0 )
              v32 = 100.0;
          }
          dword_18070744C = LODWORD(v32);
        }
        v36[0] = 0LL;
        v36[1] = 0LL;
        v37 = 0LL;
        v36[2] = L"ImageQuality";
        v60 = 0LL;
        v61 = 0LL;
        LOWORD(v60) = 4;
        *((float *)&v60 + 2) = v32 / 100.0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int128 *))(*(_QWORD *)v48 + 32LL))(
               v48,
               1LL,
               v36,
               &v60);
      }
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 24LL))(v42, v48);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 40LL))(v42);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v42 + 32LL))(
                   v42,
                   v11,
                   (unsigned int)v12);
            if ( v7 >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v42 + 48LL))(v42, &dstFormat);
              if ( !v8 )
              {
                *(_QWORD *)&v45.Data1 = 0LL;
                if ( (*(int (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)ppv + 120LL))(ppv, &v45) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v45.Data1 + 40LL))(
                       *(_QWORD *)&v45.Data1,
                       1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v42 + 56LL))(v42, 1LL, &v45);
                }
                if ( *(_QWORD *)&v45.Data1 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v45.Data1 + 16LL))(*(_QWORD *)&v45.Data1);
              }
              v7 = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v42 + 88LL))(
                     v42,
                     ppIDst,
                     0LL);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 96LL))(v42);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49);
                  if ( v7 >= 0 )
                  {
                    if ( a4 )
                      *a4 = v38;
                    if ( a5 )
                      *a5 = v41;
                  }
                }
              }
            }
          }
        }
      }
    }
    v31 = v48;
    v30 = v42;
  }
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    v30 = v42;
  }
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  if ( v52 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  sub_1800056F0((__int64 *)&ppIDst);
  sub_1800056F0((__int64 *)&pISrc);
  if ( v54 )
    (*(void (__fastcall **)(__int64 *))(*v54 + 16))(v54);
  sub_1800056F0(&v40);
  sub_1800056F0(&v50);
  if ( v47 )
    (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
  if ( v51 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  sub_1800056F0(v44);
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v7;
}
