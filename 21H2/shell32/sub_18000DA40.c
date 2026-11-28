/*
 * XREFs of sub_18000DA40 @ 0x18000DA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000DBA4 @ 0x18000DBA4 (sub_18000DBA4.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121BCC @ 0x180121BCC (sub_180121BCC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234CBC @ 0x180234CBC (sub_180234CBC.c)
 *     sub_180234E50 @ 0x180234E50 (sub_180234E50.c)
 *     sub_18042AB80 @ 0x18042AB80 (sub_18042AB80.c)
 *     sub_18057D8B8 @ 0x18057D8B8 (sub_18057D8B8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18000DA40(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  HDC v6; // r12
  __int64 v7; // rdi
  int v8; // r15d
  int v9; // ebx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64); // rax
  int v12; // r14d
  int v13; // eax
  int v14; // r13d
  int v15; // ecx
  int left; // ebx
  int i; // r12d
  WCHAR *v18; // rbx
  int v20; // r8d
  int v21; // eax
  unsigned int v22; // r12d
  int v23; // r12d
  __int64 v24; // rdx
  HDC *v25; // r14
  UINT format; // eax
  UINT v27; // r14d
  COLORREF TextColor; // eax
  char v29; // [rsp+30h] [rbp-48h]
  int v30; // [rsp+34h] [rbp-44h]
  int v31; // [rsp+38h] [rbp-40h]
  HDC hdc; // [rsp+48h] [rbp-30h] BYREF
  __int64 v34; // [rsp+50h] [rbp-28h] BYREF
  tagRECT pv; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  v6 = a2;
  hdc = a2;
  v7 = a1;
  *(_QWORD *)&pv.left = a1;
  sub_18000DBA4();
  v8 = 0;
  v9 = *(_DWORD *)(v7 + 388) + *(_DWORD *)(v7 + 380);
  v30 = v9;
  v10 = *(_QWORD *)(v7 + 344);
  v11 = (__int64 (__fastcall *)(__int64))qword_180700CD8;
  if ( qword_180700CD8 == -1 )
  {
    sub_180076DF8(&qword_180700CD8, "ImageList_GetImageCount");
    v11 = (__int64 (__fastcall *)(__int64))qword_180700CD8;
  }
  if ( v11 )
    v12 = v11(v10);
  else
    v12 = 0;
  v29 = 0;
  v13 = *(_DWORD *)(v7 + 396);
  if ( v13 <= 0 )
  {
    if ( v13 == -1 )
    {
      v20 = *(_DWORD *)(v7 + 388);
      if ( a3->right - a3->left < v12 * *(_DWORD *)(v7 + 380) + v20 * (v12 - 1) )
      {
        v12 = (v20 + a3->right - a3->left) / v9;
        v29 = 1;
        *(_BYTE *)(v7 + 408) = 1;
        if ( v12 > 1 )
          --v12;
      }
    }
  }
  else
  {
    if ( v13 >= v12 )
      v13 = v12;
    v12 = v13;
  }
  v14 = v12;
  if ( v12 <= *(_DWORD *)(v7 + 400) )
    v14 = *(_DWORD *)(v7 + 400);
  v15 = (a3->bottom - a3->top - *(_DWORD *)(v7 + 384)) / 2;
  v31 = v15;
  if ( a5 )
  {
    v8 = v9 * v14;
    if ( *(_BYTE *)(v7 + 377) )
      v8 = -v8;
  }
  else
  {
    left = a3->left;
    if ( *(_BYTE *)(v7 + 377) )
    {
      if ( *(_BYTE *)(v7 + 376) && v12 == 1 )
      {
        if ( left <= a3->right - *(_DWORD *)(v7 + 380) )
          left = a3->right - *(_DWORD *)(v7 + 380);
      }
      else
      {
        left = a3->right - *(_DWORD *)(v7 + 380);
      }
      v34 = 0LL;
      sub_18001757C(&v34);
      v21 = sub_180234CBC(*(_QWORD *)(v7 + 344), &v34);
      v22 = v21;
      if ( v21 < 0 )
      {
        sub_1800D1940(retaddr, 3029LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v21);
        sub_18001757C(&v34);
        return v22;
      }
      v23 = 0;
      if ( v12 > 0 )
      {
        do
        {
          sub_180234E50(v34, v23, (_DWORD)hdc, left + v8, a3->top + v31, 1);
          v8 -= v30;
          ++v23;
        }
        while ( v23 < v12 );
        v7 = *(_QWORD *)&pv.left;
      }
      sub_18001757C(&v34);
    }
    else
    {
      for ( i = 0; i < v12; v15 = v31 )
      {
        sub_18057D8B8(*(_QWORD *)(v7 + 344), i, (_DWORD)hdc, left + v8, v15 + a3->top, 0);
        v8 += v30;
        ++i;
      }
    }
    v6 = hdc;
  }
  v18 = 0LL;
  hdc = 0LL;
  if ( v12 == 1 && (*(_BYTE *)(v7 + 392) & 2) == 0 && (v24 = *(_QWORD *)(v7 + 360)) != 0 )
  {
    sub_180098770(&v34, v24, -1LL);
    sub_1800AF488(&hdc, v34);
    v34 = 0LL;
    v18 = (WCHAR *)hdc;
  }
  else
  {
    if ( !v29 )
      goto LABEL_17;
    v25 = (HDC *)sub_180121BCC(&pv, &unk_18065B7BC, -1LL);
    if ( &hdc != v25 )
    {
      sub_1800AF488(&hdc, *v25);
      *v25 = 0LL;
      v18 = (WCHAR *)hdc;
    }
    if ( *(_QWORD *)&pv.left )
      CoTaskMemFree(*(LPVOID *)&pv.left);
  }
  if ( !v18 )
  {
LABEL_17:
    if ( a5 )
    {
      if ( v14 )
      {
        a3->right = a3->left + *(_DWORD *)(v7 + 380) * v14 + *(_DWORD *)(v7 + 388) * (v14 - 1);
        a3->bottom = *(_DWORD *)(v7 + 384);
      }
      else
      {
        a3->right = 0;
        a3->bottom = 0;
      }
    }
    goto LABEL_18;
  }
  CopyRect(&pv, a3);
  if ( *(_BYTE *)(v7 + 377) )
    pv.right += v8;
  else
    pv.left += v8;
  format = sub_18042AB80(v7, a4, a5, v6);
  v27 = format;
  if ( (*(_DWORD *)(v7 + 144) & 0x100) != 0 )
  {
    TextColor = GetTextColor(v6);
    DUIDrawShadowText(v6, v18, 0xFFFFFFFFLL, &pv, v27, TextColor);
  }
  else
  {
    DrawTextW(v6, v18, -1, &pv, format);
  }
  if ( a5 )
  {
    pv.left = a3->left;
    CopyRect(a3, &pv);
  }
LABEL_18:
  if ( v18 )
    CoTaskMemFree(v18);
  return 0LL;
}
