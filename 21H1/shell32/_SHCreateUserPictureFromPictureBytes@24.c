/*
 * XREFs of _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC
 * Callers:
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 *     _SHSetUserPictureBytes@20 @ 0x69CB0446 (_SHSetUserPictureBytes@20.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AddUserPictureElementSize@@YGJIPAK@Z @ 0x69CAF164 (-AddUserPictureElementSize@@YGJIPAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z @ 0x69CAF188 (-NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z.c)
 *     ?StringCbCopyW@@YGJPAGIPBG@Z @ 0x69CAF2DC (-StringCbCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge SHCreateUserPictureFromPictureBytes@<eax>(
        const void *a1@<edx>,
        WCHAR *a2@<ecx>,
        void **a3@<ebx>,
        unsigned int a4@<edi>,
        int Size,
        unsigned __int16 *Size_4,
        _DWORD *a7,
        unsigned int *a8)
{
  const WCHAR *v8; // eax
  int v9; // esi
  const WCHAR *v10; // ecx
  const WCHAR *v11; // edx
  unsigned int v13; // edi
  char *v14; // eax
  _DWORD *v15; // ebx
  unsigned int v16; // esi
  const struct _USER_PICTURE_ELEMENT *v17; // edx
  unsigned int v18; // eax
  const struct _USER_PICTURE_ELEMENT *v19; // eax
  unsigned int v20; // ecx
  size_t v22; // [esp-Ch] [ebp-28h]
  unsigned int v24; // [esp-8h] [ebp-24h]
  unsigned int v25; // [esp-8h] [ebp-24h]
  const unsigned __int16 *v26; // [esp-4h] [ebp-20h]
  const unsigned __int16 *v27; // [esp-4h] [ebp-20h]
  int *Srca; // [esp+4h] [ebp-18h]
  WCHAR *v30; // [esp+8h] [ebp-14h]
  unsigned int v31; // [esp+Ch] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v33; // [esp+14h] [ebp-8h] BYREF
  int v34; // [esp+18h] [ebp-4h] BYREF

  v8 = a2;
  v30 = a2;
  v9 = -2147024809;
  if ( a1 && Size )
  {
    if ( !a2 )
    {
      v8 = L"bmp";
      v30 = (WCHAR *)L"bmp";
    }
    v10 = v8;
    v11 = v8 + 1;
    while ( *v10++ )
      ;
    v9 = ULongLongToULong(2LL * (unsigned int)(v10 - v11 + 1), &v31);
    if ( v9 >= 0 )
    {
      v34 = 8;
      v9 = AddUserPictureElementSize(Size, &v34);
      if ( v9 >= 0 )
      {
        v9 = AddUserPictureElementSize(v31, &v34);
        if ( v9 >= 0 )
        {
          v13 = 0;
          v33 = 0;
          if ( Size_4 && *Size_4 )
          {
            v9 = ULongLongToULong(2LL * (wcslen(Size_4) + 1), &v33);
            if ( v9 < 0 )
              return v9;
            v13 = v33;
            hMem = 0;
            v9 = AddUserPictureElementSize(v33, (int *)&hMem);
            if ( v9 < 0 )
              return v9;
            v14 = (char *)hMem + v34;
          }
          else
          {
            v14 = (char *)v34;
          }
          hMem = 0;
          v33 = (unsigned int)(v14 + 3) & 0xFFFFFFFC;
          v9 = CTLocalAllocPolicy::Alloc(64, (void *)v33, &hMem, a4, a3);
          if ( v9 >= 0 )
          {
            v15 = hMem;
            LODWORD(v22) = Size;
            v16 = (unsigned int)hMem + 11;
            *(_DWORD *)hMem = 1;
            v16 &= 0xFFFFFFFC;
            v15[1] = 2;
            *(_DWORD *)v16 = 1;
            memcpy((void *)(v16 + 8), a1, v22);
            *(_DWORD *)(v16 + 4) = (Size + 3) & 0xFFFFFFFC;
            v17 = NEXT_USER_PICTURE_ELEMENT((int *)v16);
            v18 = v31;
            Srca = (int *)v17;
            *(_DWORD *)v17 = 0;
            *((_DWORD *)v17 + 1) = (v18 + 3) & 0xFFFFFFFC;
            v9 = StringCbCopyW(v30, v24, v26);
            if ( v9 >= 0 )
            {
              if ( v13 )
              {
                ++v15[1];
                v19 = NEXT_USER_PICTURE_ELEMENT(Srca);
                *((_DWORD *)v19 + 1) = (v13 + 3) & 0xFFFFFFFC;
                *(_DWORD *)v19 = 2;
                v9 = StringCbCopyW(Size_4, v25, v27);
              }
              if ( v9 >= 0 )
              {
                v20 = v33;
                *a7 = v15;
                v15 = 0;
                *a8 = v20;
              }
            }
            LocalFree(v15);
          }
        }
      }
    }
  }
  return v9;
}
