/*
 * XREFs of ?SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x698B3180
 * Callers:
 *     ?DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z @ 0x698B310F (-DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC7516 (-GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4 (-GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x69AC7D60 (-SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CIDLDataObj::SetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3, int a4)
{
  int v4; // ebx
  _DWORD *v5; // ecx
  STGMEDIUM *v6; // edx
  struct tagFORMATETC *v7; // edi
  CIDLDataObj *v8; // eax
  int v9; // ecx
  struct tagSTGMEDIUM *v10; // ecx
  DWORD *v11; // esi
  unsigned int v12; // edx
  struct tagFORMATETC *v13; // eax
  HBITMAP hBitmap; // eax
  int v16; // ecx
  STGMEDIUM *v17; // [esp+Ch] [ebp-10h]
  char *v18; // [esp+10h] [ebp-Ch]
  unsigned int v19; // [esp+14h] [ebp-8h]
  DWORD *v20; // [esp+18h] [ebp-4h]

  if ( a4 )
  {
    v4 = -2147024882;
    v19 = 0;
    v5 = (_DWORD *)((char *)this + 56);
    v6 = (STGMEDIUM *)((char *)this + 760);
    v20 = (DWORD *)((char *)this + 760);
    v17 = (STGMEDIUM *)((char *)this + 760);
    v18 = (char *)this + 56;
    while ( v4 < 0 )
    {
      v7 = a2;
      if ( *((_WORD *)v5 - 8) == a2->cfFormat && *v5 == a2->tymed && *(v5 - 2) == a2->dwAspect )
      {
        v4 = 0;
        if ( a3->hBitmap )
        {
          hBitmap = v6->hBitmap;
          if ( a3->hBitmap != hBitmap )
          {
            if ( hBitmap )
            {
              ReleaseStgMedium(v6);
              v5 = v18;
              v6 = v17;
            }
            *v6 = *a3;
            v7 = a2;
          }
        }
      }
      v5 += 5;
      v18 = (char *)v5;
      ++v6;
      ++v19;
      v17 = v6;
      if ( v19 >= 0x24 )
      {
        if ( v4 >= 0 )
          return v4;
        v8 = this;
        v9 = *((_DWORD *)this + 6);
        if ( v9 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, int, struct tagFORMATETC *, struct tagSTGMEDIUM *, int))(*(_DWORD *)v9 + 28))(
                 *(_DWORD *)(*(_DWORD *)v9 + 28),
                 v9,
                 v7,
                 a3,
                 a4);
          if ( v4 >= 0 )
            return v4;
          v8 = this;
        }
        v10 = a3;
        if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && v7->cfFormat == 2 )
        {
          v11 = (DWORD *)((char *)this + 760);
          v12 = 0;
          v13 = (struct tagFORMATETC *)((char *)v8 + 40);
          do
          {
            if ( v4 >= 0 )
              break;
            if ( !v13->cfFormat )
            {
              *v20 = v10->tymed;
              v20[1] = (DWORD)v10->hBitmap;
              v20[2] = (DWORD)v10->pUnkForRelease;
              qmemcpy(v13, a2, sizeof(struct tagFORMATETC));
              v10 = a3;
              v11 = v20;
              v4 = 0;
            }
            ++v12;
            v11 += 3;
            ++v13;
            v20 = v11;
          }
          while ( v12 < 0x24 );
        }
        return v4;
      }
    }
  }
  else
  {
    v16 = *((_DWORD *)this + 6);
    if ( v16 )
      return (*(int (__thiscall **)(_DWORD, int, struct tagFORMATETC *, struct tagSTGMEDIUM *, _DWORD))(*(_DWORD *)v16 + 28))(
               *(_DWORD *)(*(_DWORD *)v16 + 28),
               v16,
               a2,
               a3,
               0);
    else
      return -2147467263;
  }
  return v4;
}
