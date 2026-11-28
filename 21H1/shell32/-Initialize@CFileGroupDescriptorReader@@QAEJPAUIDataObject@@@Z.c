/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QAEJPAUIDataObject@@@Z @ 0x69C5CCC0
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AAEJPAUIDataObject@@G@Z @ 0x69C5D6CA (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AAEJPAUIDataObject@@G@Z.c)
 */

int __thiscall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v3; // ax
  LPVOID v4; // eax
  signed int LastError; // eax
  signed int DataWithAspectFallback; // esi
  bool v7; // sf
  unsigned __int16 v8; // ax
  unsigned int *v9; // edi
  unsigned int *v10; // eax
  unsigned int v11; // ecx
  int v12; // edx
  __int16 *v13; // edi
  __int16 v14; // ax
  __int16 v15; // si
  __int16 v16; // cx
  char *v17; // eax
  unsigned int *v18; // edi
  unsigned int v19; // eax
  const CHAR *v20; // edx
  size_t v22; // [esp-4h] [ebp-28h]
  unsigned int v23; // [esp+0h] [ebp-24h]
  unsigned int *v24; // [esp+4h] [ebp-20h]
  unsigned int v25; // [esp+18h] [ebp-Ch]
  int v26; // [esp+1Ch] [ebp-8h]
  unsigned int v27; // [esp+1Ch] [ebp-8h]
  unsigned int v28; // [esp+20h] [ebp-4h] BYREF

  v3 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v3) < 0 )
  {
    v8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v8);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_39;
    v4 = GlobalLock(this[1]);
    this[4] = v4;
  }
  else
  {
    v4 = GlobalLock(this[1]);
    this[3] = v4;
  }
  if ( v4 )
    goto LABEL_11;
  LastError = GetLastError();
  DataWithAspectFallback = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    DataWithAspectFallback = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
    DataWithAspectFallback = -2147467259;
    goto LABEL_39;
  }
  if ( DataWithAspectFallback >= 0 )
  {
LABEL_11:
    v25 = GlobalSize(this[1]);
    if ( v25 >= 4 )
    {
      v9 = (unsigned int *)this[3];
      v10 = v9;
      if ( !v9 )
        v10 = (unsigned int *)this[4];
      if ( *v10 )
      {
        DataWithAspectFallback = ULongLongToULong(*v10 * (unsigned __int64)(v9 != 0 ? 592 : 332), &v28);
        if ( DataWithAspectFallback < 0 )
          goto LABEL_39;
        DataWithAspectFallback = SizeTAdd(v28, 4u, (int *)&v28, v23, v24);
        if ( DataWithAspectFallback < 0 )
          goto LABEL_39;
        if ( v28 <= v25 )
        {
          v11 = 0;
          v28 = 0;
          DataWithAspectFallback = 0;
          if ( v9 )
          {
            if ( !*v9 )
              return DataWithAspectFallback;
            v12 = 0;
            v26 = 0;
            do
            {
              v13 = (__int16 *)((char *)v9 + v12 + 76);
              v14 = *v13;
              v15 = *v13;
              if ( *v13 == 47 )
              {
                LODWORD(v22) = 518;
                memmove(v13, v13 + 1, v22);
                v14 = *v13;
                v12 = v26;
                v15 = *v13;
                v11 = v28;
              }
              if ( v14 )
              {
                v16 = v15;
                do
                {
                  if ( v16 == 47 )
                    *v13 = 92;
                  v16 = *++v13;
                }
                while ( *v13 );
                v11 = v28;
                v12 = v26;
              }
              v17 = (char *)this[3];
              v28 = ++v11;
              *(_WORD *)&v17[v12 + 594] = 0;
              v12 += 592;
              v9 = (unsigned int *)this[3];
              v26 = v12;
            }
            while ( v11 < *v9 );
          }
          else
          {
            v18 = (unsigned int *)this[4];
            v19 = 0;
            v27 = 0;
            if ( !*v18 )
              return DataWithAspectFallback;
            do
            {
              v20 = (char *)v18 + DataWithAspectFallback + 76;
              if ( *v20 == 47 )
              {
                v18 = (unsigned int *)this[4];
                if ( CharNextA(v20) == (char *)v18 + DataWithAspectFallback + 77 )
                {
                  LODWORD(v22) = 259;
                  memmove((char *)v18 + DataWithAspectFallback + 76, (char *)v18 + DataWithAspectFallback + 77, v22);
                  v18 = (unsigned int *)this[4];
                }
                v19 = v27;
              }
              *((_BYTE *)v18 + DataWithAspectFallback + 335) = 0;
              ++v19;
              v18 = (unsigned int *)this[4];
              DataWithAspectFallback += 332;
              v27 = v19;
            }
            while ( v19 < *v18 );
          }
          return 0;
        }
      }
    }
    DataWithAspectFallback = -2147221398;
  }
LABEL_39:
  if ( *this == (HGLOBAL)1 && this[1] )
    GlobalUnlock(this[1]);
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  return DataWithAspectFallback;
}
