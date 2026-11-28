/*
 * XREFs of ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADA900 (-DragEnter@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADAD30 (-Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?MakeConnectionThreadProc@@YGKPAX@Z @ 0x69ADBB20 (-MakeConnectionThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetNetResource@16 @ 0x69AAC420 (_SHGetNetResource@16.c)
 *     _SHNetConnectionDialog@12 @ 0x69AAC530 (_SHNetConnectionDialog@12.c)
 */

int __fastcall _MakeConnection(int a1, int a2)
{
  unsigned int v2; // edi
  int (__thiscall *v3)(_DWORD, int, unsigned int *, STGMEDIUM *); // esi
  int v4; // ebx
  wchar_t *v5; // esi
  unsigned int v6; // ebx
  SIZE_T v8; // [esp-4h] [ebp-3Ch]
  int StackCookie; // [esp+Ch] [ebp-2Ch]
  STGMEDIUM v11; // [esp+14h] [ebp-24h] BYREF
  unsigned int v12[5]; // [esp+20h] [ebp-18h] BYREF

  v12[3] = -1;
  LOWORD(v12[0]) = word_69D427FC;
  v12[2] = 1;
  v12[4] = 1;
  v2 = 0;
  v3 = *(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)a1 + 12);
  v4 = 0;
  StackCookie = 0;
  v12[1] = 0;
  if ( v3(v3, a1, v12, &v11) >= 0 )
  {
    LODWORD(v8) = 1024;
    v5 = (wchar_t *)LocalAlloc(0x40u, v8);
    if ( v5 )
    {
      v6 = SHGetNetResource(v11.hBitmap, 0xFFFFFFFF, 0, 0);
      if ( v6 )
      {
        do
        {
          if ( SHGetNetResource(v11.hBitmap, v2, v5, 0x400u) && (v5[6] & 1) != 0 && (v5[2] & 2) == 0 )
          {
            StackCookie = 1;
            if ( !a2 )
              break;
            SHNetConnectionDialog(0, *((_DWORD *)v5 + 5), *((_DWORD *)v5 + 1));
            SHChangeNotify(0, 0x1000u, 0, 0);
          }
          ++v2;
        }
        while ( v2 < v6 );
      }
      LocalFree(v5);
      v4 = StackCookie;
    }
    ReleaseStgMedium(&v11);
  }
  return v4;
}
