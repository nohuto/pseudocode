/*
 * XREFs of ?Rotate@CImageData@@UEAAJK@Z @ 0x1802F0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18000F940 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1802F2144 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Rotate(CImageData *this, int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rdi
  const struct _GUID *v10; // rdx
  int active; // eax
  int v12; // eax

  v5 = CImageData::_EnsureImage(this);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( *(_DWORD *)(v4 + 128) )
    return 2147745793LL;
  v7 = 0;
  switch ( a2 )
  {
    case 0:
      v5 = 1;
LABEL_13:
      if ( !v5 )
      {
        v8 = *(_QWORD *)(v4 + 112);
        if ( !v8 )
          v8 = *((_QWORD *)this + 13);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        if ( v9 )
        {
          v10 = &FrameDimensionTime;
          if ( !*((_DWORD *)this + 32) )
            v10 = &FrameDimensionPage;
          active = GdipImageSelectActiveFrame(*(_QWORD *)(v9 + 8), v10, *((unsigned int *)this + 41));
          if ( active )
            *(_DWORD *)(v9 + 16) = active;
          else
            active = 0;
          if ( active
            || ((v12 = GdipImageRotateFlip(*(_QWORD *)(v9 + 8), v7)) == 0 ? (v12 = 0) : (*(_DWORD *)(v9 + 16) = v12), v12) )
          {
            (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            v5 = 0;
            *((_DWORD *)this + 30) = (a2 + *((_DWORD *)this + 30)) % 0x168u;
            CImageData::_SetEditImage(this, (struct Image *)v9);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      return (unsigned int)v5;
    case 90:
      v7 = 1;
      goto LABEL_13;
    case 180:
      v7 = 2;
      goto LABEL_13;
    case 270:
      v7 = 3;
      goto LABEL_13;
  }
  return (unsigned int)-2147024809;
}
