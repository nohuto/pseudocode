/*
 * XREFs of ?_LoadLayeredBitmapBits@CDragDropHelper@@AAEJPAXH@Z @ 0x69A91211
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A910D7 (-_LoadFromDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CDragDropHelper::_LoadLayeredBitmapBits(CDragDropHelper *this, HGLOBAL hMem, int a3)
{
  int v4; // edi
  HGDIOBJ *v5; // esi
  unsigned int v6; // esi
  char *v7; // eax
  HDC CompatibleDC; // eax
  size_t v10; // [esp-4h] [ebp-34h]
  void **v11; // [esp+0h] [ebp-30h]
  HBITMAP *v12; // [esp+4h] [ebp-2Ch]
  _DWORD v13[6]; // [esp+Ch] [ebp-24h] BYREF
  char *v14; // [esp+24h] [ebp-Ch]
  unsigned int v15; // [esp+28h] [ebp-8h]
  HDC hdc; // [esp+2Ch] [ebp-4h]

  v4 = -2147467259;
  v5 = (HGDIOBJ *)((char *)this + 52);
  if ( *((_DWORD *)this + 13) )
  {
    DeleteObject(*v5);
    *v5 = 0;
  }
  hdc = GetDC(0);
  if ( hdc )
  {
    v6 = GlobalSize(hMem);
    v15 = v6;
    v7 = (char *)GlobalLock(hMem);
    v14 = v7;
    if ( !v7 || v6 < 0x18 )
      goto LABEL_14;
    qmemcpy(v13, v7, sizeof(v13));
    *((_DWORD *)this + 9) = v13[0];
    *((_DWORD *)this + 10) = v13[1];
    *((_DWORD *)this + 11) = v13[2];
    *((_DWORD *)this + 12) = v13[3];
    *((_DWORD *)this + 13) = v13[4];
    *((_DWORD *)this + 14) = v13[5];
    if ( a3 )
    {
      CompatibleDC = CreateCompatibleDC(hdc);
      *((_DWORD *)this + 8) = CompatibleDC;
      if ( !CompatibleDC
        || Create32BitHBITMAP(
             (LONG *)this + 9,
             CompatibleDC,
             (void **)this + 17,
             (const struct tagSIZE *)((char *)this + 52),
             v11,
             v12) < 0
        || (SelectObject(*((HDC *)this + 8), *((HGDIOBJ *)this + 13)),
            v15 - 24 < 4 * *((_DWORD *)this + 9) * *((_DWORD *)this + 10)) )
      {
        v4 = -2147467259;
        goto LABEL_13;
      }
      LODWORD(v10) = 4 * *((_DWORD *)this + 9) * *((_DWORD *)this + 10);
      memcpy(*((void **)this + 17), v14 + 24, v10);
    }
    v4 = 0;
LABEL_13:
    GlobalUnlock(hMem);
LABEL_14:
    ReleaseDC(0, hdc);
  }
  return v4;
}
