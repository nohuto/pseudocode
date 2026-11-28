/*
 * XREFs of _DragQueryInfo@8 @ 0x69A1B8B0
 * Callers:
 *     ?Initialize@CEnumShellItemsFromHDROP@@QAEJPAUHDROP__@@@Z @ 0x69A5E8BB (-Initialize@CEnumShellItemsFromHDROP@@QAEJPAUHDROP__@@@Z.c)
 *     _TransferDelete@12 @ 0x69A67B49 (_TransferDelete@12.c)
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 * Callees:
 *     _SHAlloc@4 @ 0x6996C1D0 (_SHAlloc@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     __StringListLenW@4 @ 0x69A1BA40 (__StringListLenW@4.c)
 */

BOOL __userpurge DragQueryInfo@<eax>(int a1@<ebx>, HGLOBAL hMem, _DWORD *a3)
{
  unsigned __int16 *v3; // ecx
  int v4; // eax
  __int16 v5; // dx
  const CHAR *v6; // ebx
  int v7; // esi
  void *v8; // eax
  int v9; // eax
  _BYTE *i; // esi
  int v11; // esi
  int v12; // eax
  WCHAR *v13; // eax
  SIZE_T v15; // [esp-8h] [ebp-18h]
  size_t v16; // [esp-8h] [ebp-18h]
  WCHAR *v17; // [esp+8h] [ebp-8h]
  int cchWideChar; // [esp+Ch] [ebp-4h]
  int cchWideChara; // [esp+Ch] [ebp-4h]

  if ( hMem )
  {
    if ( a3 )
    {
      if ( *a3 == 24 )
      {
        v3 = (unsigned __int16 *)GlobalLock(hMem);
        a3[4] = 0;
        if ( v3 )
        {
          if ( *v3 == 8 )
          {
            a3[1] = (__int16)v3[1];
            a3[2] = (__int16)v3[2];
            a3[3] = v3[3];
            a3[5] = 0;
            v4 = *v3;
            v5 = *v3;
          }
          else
          {
            a3[1] = *((_DWORD *)v3 + 1);
            a3[2] = *((_DWORD *)v3 + 2);
            a3[3] = *((_DWORD *)v3 + 3);
            a3[5] = 0;
            v5 = *v3;
            v4 = *(_DWORD *)v3;
          }
          HIDWORD(v15) = a1;
          v6 = (char *)v3 + v4;
          if ( v5 == 8 || !*((_DWORD *)v3 + 4) )
          {
            for ( i = (char *)v3 + v4; *i || i[1]; ++i )
              ;
            v11 = i - v6 + 2;
            v12 = MultiByteToWideChar(0, 0, v6, v11, 0, 0);
            cchWideChara = v12;
            if ( !v12 )
              goto LABEL_20;
            LODWORD(v15) = 2 * v12;
            v13 = (WCHAR *)SHAlloc(v15);
            v17 = v13;
            if ( !v13 )
              goto LABEL_20;
            MultiByteToWideChar(0, 0, v6, v11, v13, cchWideChara);
            v9 = (int)v17;
          }
          else
          {
            v7 = 2 * _StringListLenW(v6);
            LODWORD(v15) = v7;
            v8 = SHAlloc(v15);
            cchWideChar = (int)v8;
            if ( !v8 )
            {
LABEL_20:
              GlobalUnlock(hMem);
              return a3[4] != 0;
            }
            LODWORD(v16) = v7;
            memcpy(v8, v6, v16);
            v9 = cchWideChar;
          }
          a3[4] = v9;
          goto LABEL_20;
        }
      }
    }
  }
  return 0;
}
