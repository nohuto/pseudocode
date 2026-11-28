/*
 * XREFs of ?GetPasteSucceeded@@YGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@PAK@Z @ 0x69AC78E4
 * Callers:
 *     ?SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x69AC7D60 (-SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetPasteSucceeded@<eax>(
        int a1@<edx>,
        __int16 *a2@<ecx>,
        struct tagFORMATETC *a3,
        struct tagSTGMEDIUM *a4,
        unsigned int *a5)
{
  __int16 v5; // ax
  int v7; // esi
  _DWORD *v8; // eax
  void *v10; // [esp-4h] [ebp-10h]

  v5 = *a2;
  v7 = -2147221404;
  *(_DWORD *)&a3->cfFormat = 0;
  if ( v5 == word_69D42818 && *((_DWORD *)a2 + 4) == 1 )
  {
    v8 = GlobalLock(*(HGLOBAL *)(a1 + 4));
    if ( v8 )
    {
      v7 = 0;
      v10 = *(void **)(a1 + 4);
      *(_DWORD *)&a3->cfFormat = *v8;
      GlobalUnlock(v10);
    }
  }
  return v7;
}
