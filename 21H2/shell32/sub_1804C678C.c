/*
 * XREFs of sub_1804C678C @ 0x1804C678C
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180138D8C @ 0x180138D8C (sub_180138D8C.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804C7334 @ 0x1804C7334 (sub_1804C7334.c)
 */

__int64 __fastcall sub_1804C678C(LPSTGMEDIUM a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  HBITMAP v5; // rax
  signed int v6; // edi
  unsigned int v7; // r8d
  _DWORD *v8; // rdx
  HBITMAP hBitmap; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned int v12; // ebp
  bool v13; // cl
  __int64 v14; // r14
  __int64 v15; // rax
  __int16 *v16; // rsi
  __int16 v17; // ax
  unsigned __int16 v18; // ax
  __int16 *v19; // rsi
  __int16 v20; // ax
  __int16 v21; // cx
  unsigned int i; // r14d
  char v23; // al
  HBITMAP v24; // rbp
  __int64 v25; // rsi
  HBITMAP v26; // rax
  const CHAR *v27; // rcx
  HBITMAP v28; // rbp
  LPSTR v29; // r15
  const CHAR *v30; // rcx
  HBITMAP v31; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)sub_1804C7334(a1, a2, v4) < 0 )
  {
    v18 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    v6 = sub_1804C7334(a1, a2, v18);
    if ( v6 < 0 )
      goto LABEL_47;
    v5 = (HBITMAP)GlobalLock(a1->hBitmap);
    a1[1].hBitmap = v5;
  }
  else
  {
    v5 = (HBITMAP)GlobalLock(a1->hBitmap);
    *(_QWORD *)&a1[1].tymed = v5;
  }
  if ( !v5 )
  {
    v6 = sub_1800B4744();
    if ( v6 < 0 )
      goto LABEL_47;
  }
  v7 = GlobalSize(a1->hBitmap);
  if ( v7 < 4 )
    goto LABEL_45;
  v8 = *(_DWORD **)&a1[1].tymed;
  hBitmap = (HBITMAP)v8;
  if ( !v8 )
    hBitmap = a1[1].hBitmap;
  v10 = *(_DWORD *)hBitmap;
  if ( !(_DWORD)v10 )
    goto LABEL_45;
  v11 = v10 * (v8 != 0LL ? 592LL : 332LL);
  if ( v11 > 0xFFFFFFFF || (unsigned int)v11 >= 0xFFFFFFFC )
  {
    v6 = -2147024362;
LABEL_47:
    if ( a1->tymed == 1 )
    {
      v31 = a1->hBitmap;
      if ( v31 )
        GlobalUnlock(v31);
    }
    ReleaseStgMedium(a1);
    *(_OWORD *)&a1->tymed = 0LL;
    a1->pUnkForRelease = 0LL;
    *(_QWORD *)&a1[1].tymed = 0LL;
    a1[1].hBitmap = 0LL;
    return (unsigned int)v6;
  }
  if ( (int)v11 + 4 > v7 )
  {
LABEL_45:
    v6 = -2147221398;
    goto LABEL_47;
  }
  v6 = 0;
  if ( v8 )
  {
    v12 = 0;
    if ( *v8 )
    {
      do
      {
        v13 = sub_180138D8C(dword_180704520) != 0;
        v14 = 592LL * v12;
        v15 = *(_QWORD *)&a1[1].tymed;
        if ( v13 )
        {
          *(_WORD *)(v14 + v15 + 594) = 0;
          v16 = (__int16 *)(v14 + *(_QWORD *)&a1[1].tymed + 76LL);
          v17 = *v16;
          if ( *v16 == 47 )
          {
            memmove((void *)(v14 + *(_QWORD *)&a1[1].tymed + 76LL), v16 + 1, 0x206uLL);
            goto LABEL_22;
          }
          while ( v17 )
          {
            if ( v17 == 47 )
              *v16 = 92;
            ++v16;
LABEL_22:
            v17 = *v16;
          }
        }
        else
        {
          v19 = (__int16 *)(v14 + v15 + 76);
          v20 = *v19;
          if ( *v19 == 47 )
          {
            memmove(v19, v19 + 1, 0x206uLL);
            v20 = *v19;
          }
          v21 = v20;
          if ( v20 )
          {
            do
            {
              if ( v21 == 47 )
                *v19 = 92;
              v21 = *++v19;
            }
            while ( *v19 );
          }
          *(_WORD *)(v14 + *(_QWORD *)&a1[1].tymed + 594) = 0;
        }
        ++v12;
      }
      while ( v12 < **(_DWORD **)&a1[1].tymed );
    }
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)a1[1].hBitmap; ++i )
    {
      v23 = sub_180138D8C(dword_180704520);
      v24 = a1[1].hBitmap;
      v25 = 332LL * i;
      if ( v23 )
      {
        *((_BYTE *)v24 + v25 + 335) = 0;
        v26 = a1[1].hBitmap;
        v27 = (char *)v26 + v25 + 76;
        if ( *v27 == 47 )
        {
          v28 = a1[1].hBitmap;
          v29 = (char *)v26 + v25 + 77;
          if ( CharNextA(v27) == v29 )
            memmove((char *)v28 + v25 + 76, v29, 0x103uLL);
        }
      }
      else
      {
        v30 = (char *)v24 + v25 + 76;
        if ( *v30 == 47 && CharNextA(v30) == (char *)v24 + v25 + 77 )
        {
          memmove((char *)v24 + v25 + 76, (char *)v24 + v25 + 77, 0x103uLL);
          v24 = a1[1].hBitmap;
        }
        *((_BYTE *)v24 + v25 + 335) = 0;
      }
    }
  }
  return (unsigned int)v6;
}
