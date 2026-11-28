/*
 * XREFs of ?Rotate@CImageData@@UAGJK@Z @ 0x69AF69B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z @ 0x69AF76E6 (-_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z.c)
 */

int __stdcall CImageData::Rotate(CImageData *this, unsigned int a2)
{
  int v2; // edi
  int v3; // ecx
  int v5; // eax
  int v6; // esi
  const struct _GUID *v7; // eax
  int active; // eax
  int v9; // eax
  int v10; // [esp+14h] [ebp-4h]

  v2 = 0;
  if ( !*((_DWORD *)this + 12) )
    return -2147467259;
  v3 = *((_DWORD *)this + 16);
  if ( !v3 )
    return -2147467259;
  if ( *((_DWORD *)this + 20) )
    return -2147221503;
  switch ( a2 )
  {
    case 0u:
      return 1;
    case 0x5Au:
      v10 = 1;
      goto LABEL_13;
    case 0xB4u:
      v10 = 2;
      goto LABEL_13;
    case 0x10Eu:
      v10 = 3;
LABEL_13:
      v5 = *((_DWORD *)this + 17);
      if ( v5 )
        v6 = (*(int (__thiscall **)(int))(*(_DWORD *)v5 + 4))(v5);
      else
        v6 = (*(int (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
      if ( !v6 )
        return -2147024882;
      v7 = &FrameDimensionTime;
      if ( !*((_DWORD *)this + 20) )
        v7 = &FrameDimensionPage;
      active = GdipImageSelectActiveFrame(*(_DWORD *)(v6 + 4), v7, *((_DWORD *)this + 29));
      if ( active )
        *(_DWORD *)(v6 + 8) = active;
      else
        active = 0;
      if ( !active )
      {
        v9 = GdipImageRotateFlip(*(_DWORD *)(v6 + 4), v10);
        if ( v9 )
          *(_DWORD *)(v6 + 8) = v9;
        else
          v9 = 0;
        if ( !v9 )
        {
          *((_DWORD *)this + 18) = (a2 + *((_DWORD *)this + 18)) % 0x168;
          CImageData::_SetEditImage(this, (struct Image *)v6);
          return v2;
        }
      }
      (**(void (__thiscall ***)(int, int))v6)(v6, 1);
      return -2147467259;
  }
  return -2147024809;
}
