/*
 * XREFs of _GetClipFormatFlags@12 @ 0x69C0B729
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetClipFormatFlags@<eax>(
        CIDLDataObj *a1@<ecx>,
        _DWORD *a2@<edx>,
        void *a3@<esi>,
        IDataObject_vtbl **a4)
{
  int v6; // eax
  bool v7; // zf
  char *v8; // esi
  int v9; // eax
  IDataObject_vtbl *v10; // eax
  __int16 v11; // ax
  __int16 v12; // ax
  _DWORD *v13; // eax
  void *v15; // [esp-4h] [ebp-54Ch]
  unsigned int v16; // [esp+0h] [ebp-548h]
  int v17; // [esp+8h] [ebp-540h]
  unsigned int v19; // [esp+14h] [ebp-534h]
  struct IDataObject v20; // [esp+18h] [ebp-530h] BYREF
  unsigned int v21[5]; // [esp+1Ch] [ebp-52Ch] BYREF
  void *v22; // [esp+30h] [ebp-518h] BYREF
  STGMEDIUM v23; // [esp+34h] [ebp-514h] BYREF
  unsigned int v24; // [esp+40h] [ebp-508h] BYREF
  _BYTE v25[16]; // [esp+44h] [ebp-504h] BYREF
  char v26; // [esp+54h] [ebp-4F4h] BYREF

  *a2 = 0;
  *a4 = 0;
  if ( a1 )
  {
    v15 = a3;
    if ( (*(int (__thiscall **)(_DWORD, CIDLDataObj *, int, void **))(*(_DWORD *)a1 + 32))(
           *(_DWORD *)(*(_DWORD *)a1 + 32),
           a1,
           1,
           &v22) >= 0 )
    {
      do
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *, unsigned int *))(*(_DWORD *)v22 + 12))(
               *(_DWORD *)(*(_DWORD *)v22 + 12),
               v22,
               64,
               v25,
               &v24);
        v17 = v6;
        v7 = v6 == 0;
        if ( v6 >= 0 )
        {
          v19 = 0;
          if ( v24 )
          {
            v8 = &v26;
            do
            {
              v9 = *((unsigned __int16 *)v8 - 8);
              if ( v9 == 15 && (*v8 & 1) != 0 )
                *a2 |= 1u;
              if ( (_WORD)v9 == word_69D42806 && (*v8 & 1) != 0 )
                *a2 |= 2u;
              if ( (_WORD)v9 == word_69D427FC && (*v8 & 1) != 0 )
                *a2 |= 4u;
              if ( (_WORD)v9 == word_69D42822 && (*v8 & 8) != 0 )
                *a2 |= 0x400u;
              if ( (_WORD)v9 == word_69D427FE && (*v8 & 0xD) != 0 )
                *a2 |= 8u;
              if ( (_WORD)v9 == word_69D42800 && (*v8 & 1) != 0 )
                *a2 |= 0x10u;
              if ( (_WORD)v9 == word_69D42812 && (*v8 & 1) != 0 )
                *a2 |= 0x100u;
              if ( (_WORD)v9 == word_69D42814 && (*v8 & 1) != 0 )
              {
                if ( DataObj_GetBlob(word_69D42814, a1, &v20, 4u, v15, v16) >= 0 )
                {
                  v10 = v20.__vftable;
                }
                else
                {
                  v10 = 0;
                  v20.__vftable = 0;
                }
                *a4 = v10;
                if ( v10 )
                  *a2 |= 0x200u;
              }
              v11 = *((_WORD *)v8 - 8);
              if ( v11 == word_69D42832 || v11 == word_69D42834 )
                *a2 |= 0x800u;
              CoTaskMemFree(*((LPVOID *)v8 - 3));
              v8 += 20;
              ++v19;
            }
            while ( v19 < v24 );
            v6 = v17;
          }
          v7 = v6 == 0;
        }
      }
      while ( v7 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v12 = word_69D42800;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0;
        v12 = word_69D42812;
      }
      LOWORD(v21[0]) = v12;
      v21[1] = 0;
      v21[2] = 1;
      v21[4] = 1;
      v21[3] = -1;
      memset(&v23, 0, sizeof(v23));
      if ( !(*(int (__thiscall **)(_DWORD, CIDLDataObj *, unsigned int *, STGMEDIUM *))(*(_DWORD *)a1 + 12))(
              *(_DWORD *)(*(_DWORD *)a1 + 12),
              a1,
              v21,
              &v23) )
      {
        v13 = GlobalLock(v23.hBitmap);
        if ( v13 )
        {
          if ( *v13 && (v13[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(v23.hBitmap);
        }
        ReleaseStgMedium(&v23);
      }
    }
  }
  return 0;
}
