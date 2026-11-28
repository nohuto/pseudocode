/*
 * XREFs of sub_1803A93F8 @ 0x1803A93F8
 * Callers:
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_180296BF8 @ 0x180296BF8 (sub_180296BF8.c)
 */

__int64 __fastcall sub_1803A93F8(void *a1, unsigned int a2, LPCWSTR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rbx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  _WIN32_FIND_DATAW *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  char *FirstFileW; // rdi
  unsigned int v24; // edi
  _BYTE v26[632]; // [rsp+20h] [rbp-278h] BYREF

  *a3 = 0LL;
  v7 = sub_180296BF8(a1, a2);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 && SHGetNameFromIDList(v7, SIGDN_FILESYSPATH, (PWSTR *)a3) >= 0 )
  {
    if ( a4 )
    {
      memset(v26, 0, 0x250uLL);
      v9 = 4LL;
      v10 = v26;
      v11 = a4;
      do
      {
        v12 = v10[1];
        *(_OWORD *)&v11->dwFileAttributes = *v10;
        v13 = v10[2];
        *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v12;
        v14 = v10[3];
        *(_OWORD *)&v11->nFileSizeLow = v13;
        v15 = v10[4];
        *(_OWORD *)&v11->cFileName[2] = v14;
        v16 = v10[5];
        *(_OWORD *)&v11->cFileName[10] = v15;
        v17 = v10[6];
        *(_OWORD *)&v11->cFileName[18] = v16;
        v18 = v10[7];
        v10 += 8;
        *(_OWORD *)&v11->cFileName[26] = v17;
        v11 = (_WIN32_FIND_DATAW *)((char *)v11 + 128);
        *(_OWORD *)&v11[-1].cAlternateFileName[6] = v18;
        --v9;
      }
      while ( v9 );
      v19 = v10[1];
      *(_OWORD *)&v11->dwFileAttributes = *v10;
      v20 = v10[2];
      *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v19;
      v21 = v10[3];
      *(_OWORD *)&v11->nFileSizeLow = v20;
      v22 = v10[4];
      *(_OWORD *)&v11->cFileName[2] = v21;
      *(_OWORD *)&v11->cFileName[10] = v22;
      FirstFileW = (char *)FindFirstFileW(*a3, a4);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && a5 && (a4->dwFileAttributes & 0xA00) != 0 )
        a4->nFileSizeLow = sub_180250E2C(*a3, &a4->nFileSizeHigh);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        FindClose(FirstFileW);
    }
    v24 = 1;
  }
  else
  {
    v24 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v24;
}
