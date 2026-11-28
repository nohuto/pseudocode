/*
 * XREFs of _SHGetUserPictureBytes@28 @ 0x69CB00C1
 * Callers:
 *     _SHCopyUserTile@20 @ 0x69CAFAD7 (_SHCopyUserTile@20.c)
 *     _SHGetUserPicture@20 @ 0x69CBD27B (_SHGetUserPicture@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF3B4 (-_GetDefaultGuestPictureBytes@@YGJPAPAXPAKPAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF432 (-_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z.c)
 *     ?_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z @ 0x69CAF5F1 (-_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z.c)
 *     _UseDefaultTile @ 0x69CAFA90 (_UseDefaultTile.c)
 *     _SHGetPictureFromDataFileForUser@12 @ 0x69CC1599 (_SHGetPictureFromDataFileForUser@12.c)
 */

int __fastcall SHGetUserPictureBytes(
        unsigned __int16 *a1,
        const WCHAR *a2,
        int a3,
        void **a4,
        unsigned __int16 *a5,
        char *a6,
        unsigned int *a7)
{
  void **v7; // esi
  int Picture; // edi
  int v9; // ebx
  int v10; // eax
  size_t v13; // [esp+0h] [ebp-44h]
  const unsigned __int16 **v14; // [esp+8h] [ebp-3Ch]
  int v15; // [esp+10h] [ebp-34h]
  void *Size; // [esp+14h] [ebp-30h] BYREF
  unsigned __int16 *Size_4; // [esp+18h] [ebp-2Ch]
  unsigned __int16 *v18; // [esp+1Ch] [ebp-28h] BYREF
  void *Src; // [esp+20h] [ebp-24h] BYREF
  void *v20; // [esp+24h] [ebp-20h] BYREF
  unsigned __int16 *v21; // [esp+28h] [ebp-1Ch] BYREF
  const WCHAR *v22; // [esp+2Ch] [ebp-18h]
  void *v23; // [esp+30h] [ebp-14h] BYREF
  PROPVARIANT pvar; // [esp+34h] [ebp-10h] BYREF

  v7 = a4;
  v22 = a2;
  Size_4 = a1;
  Picture = -2147024809;
  if ( !a4 || !a5 )
    return Picture;
  *a4 = 0;
  if ( a6 )
    *(_WORD *)a6 = 0;
  v9 = a3;
  if ( a3 == 1 )
  {
    Picture = 0;
    goto LABEL_39;
  }
  if ( !UseDefaultTile() )
  {
    if ( !Size_4 )
      return Picture;
    v15 = 0;
    if ( _GetAccountProps(Size_4, &v20) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      Picture = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v20 + 20))(
                  *(_DWORD *)(*(_DWORD *)v20 + 20),
                  v20,
                  PKEY_SAM_UserPicture,
                  &pvar);
      if ( Picture < 0 )
      {
        if ( a3 != 3 )
        {
          Picture = 0;
          v15 = 1;
        }
      }
      else
      {
        if ( pvar.hVal.HighPart && pvar.lVal )
        {
          Src = 0;
          Size = 0;
          v18 = 0;
          Picture = _GetPicture(
                      v22,
                      pvar.cal.pElems,
                      pvar.bstrVal,
                      (const struct _USER_PICTURE_ELEMENTS *)&Src,
                      (int *)&Size,
                      (const unsigned __int8 **)&v18,
                      (unsigned int *)HIDWORD(v13),
                      v14);
          if ( Picture >= 0 )
          {
            Picture = CTLocalAllocPolicy::Alloc(64, Size, a4, HIDWORD(v13), (void **)v14);
            if ( Picture >= 0 )
            {
              LODWORD(v13) = Size;
              memcpy(*a4, Src, v13);
              if ( a6 && v18 )
                StringCchCopyW((int)a7, a6, v18, HIDWORD(v13), (const unsigned __int16 *)v14);
              *(_DWORD *)a5 = Size;
            }
          }
        }
        else if ( a3 != 3 )
        {
          v15 = 1;
        }
        PropVariantClear(&pvar);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      if ( Picture >= 0 )
        goto LABEL_36;
      v7 = a4;
    }
    Src = 0;
    v21 = 0;
    Picture = SHGetPictureFromDataFileForUser(Size_4, (int)&v21);
    if ( Picture < 0 )
      goto LABEL_34;
    v23 = 0;
    Size = 0;
    v18 = 0;
    Picture = _GetPicture(
                v22,
                (int *)Src,
                v21,
                (const struct _USER_PICTURE_ELEMENTS *)&v23,
                (int *)&Size,
                (const unsigned __int8 **)&v18,
                (unsigned int *)HIDWORD(v13),
                v14);
    if ( Picture >= 0 )
    {
      Picture = CTLocalAllocPolicy::Alloc(64, Size, v7, HIDWORD(v13), (void **)v14);
      if ( Picture >= 0 )
      {
        LODWORD(v13) = Size;
        memcpy(*v7, v23, v13);
        if ( a6 && v18 )
          StringCchCopyW((int)a7, a6, v18, HIDWORD(v13), (const unsigned __int16 *)v14);
        *(_DWORD *)a5 = Size;
      }
    }
    LocalFree(Src);
    if ( Picture < 0 )
    {
LABEL_34:
      if ( a3 != 3 )
      {
        Picture = 0;
        v10 = 1;
        goto LABEL_37;
      }
    }
LABEL_36:
    v10 = v15;
LABEL_37:
    if ( v10 )
      v9 = SHIsAccountGuest(Size_4) + 1;
LABEL_39:
    if ( Picture < 0 )
      return Picture;
    goto LABEL_40;
  }
  v9 = SHIsAccountGuest(Size_4) + 1;
  Picture = 0;
LABEL_40:
  if ( v9 == 1 || v9 == 2 )
  {
    if ( v9 == 2 )
      return _GetDefaultGuestPictureBytes(
               a5,
               (va_list)Picture,
               (void **)a6,
               a7,
               (unsigned __int16 *)HIDWORD(v13),
               (unsigned int)v14);
    else
      return _GetDefaultUserPictureBytes(a5, (void **)a6, a7, (unsigned __int16 *)HIDWORD(v13), (unsigned int)v14);
  }
  return Picture;
}
