/*
 * XREFs of ?_SaveLayeredBitmapBits@CDragDropHelper@@AAEJPAPAXH@Z @ 0x69A914CB
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7 (-_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z @ 0x69A8F9F4 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z.c)
 */

int __thiscall CDragDropHelper::_SaveLayeredBitmapBits(CDragDropHelper *this, void **a2, int a3)
{
  int v4; // ebx
  HGLOBAL *v5; // edi
  int v6; // eax
  HGLOBAL v7; // eax
  void **v8; // edx
  CDragDropHelper *v9; // esi
  SIZE_T v11; // [esp-4h] [ebp-3Ch]
  size_t v12; // [esp-4h] [ebp-3Ch]
  _DWORD v13[6]; // [esp+Ch] [ebp-2Ch] BYREF
  HGLOBAL *v14; // [esp+24h] [ebp-14h]
  void **v15; // [esp+28h] [ebp-10h]
  CDragDropHelper *v16; // [esp+2Ch] [ebp-Ch]
  void *Src; // [esp+30h] [ebp-8h] BYREF

  v4 = -2147467259;
  v5 = a2;
  v16 = this;
  v6 = *((_DWORD *)this + 10) * *((_DWORD *)this + 9);
  v14 = a2;
  LODWORD(v11) = 4 * v6 + 24;
  v7 = GlobalAlloc(0x40u, v11);
  *a2 = v7;
  if ( v7 )
  {
    v8 = (void **)GlobalLock(v7);
    v15 = v8;
    if ( !v8 )
      goto LABEL_8;
    v13[0] = *((_DWORD *)this + 9);
    v13[1] = *((_DWORD *)this + 10);
    v13[2] = *((_DWORD *)this + 11);
    v13[3] = *((_DWORD *)this + 12);
    v13[4] = *((_DWORD *)this + 13);
    v13[5] = *((_DWORD *)this + 14);
    qmemcpy(v8, v13, 0x18u);
    if ( a3 )
    {
      v9 = v16;
      if ( CDragDropHelper::_ApplyAlphaToDragBitmap(v16, v8 + 6, 0, &Src) )
      {
        v4 = 0;
        LODWORD(v12) = 4 * *((_DWORD *)v9 + 10) * *((_DWORD *)v9 + 9);
        memcpy(v15 + 6, Src, v12);
      }
    }
    else
    {
      v4 = 0;
    }
    v5 = v14;
    GlobalUnlock(*v14);
    if ( v4 < 0 )
    {
LABEL_8:
      GlobalFree(*v5);
      *v5 = 0;
    }
  }
  return v4;
}
