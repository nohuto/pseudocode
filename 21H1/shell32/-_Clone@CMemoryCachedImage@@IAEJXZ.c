/*
 * XREFs of ?_Clone@CMemoryCachedImage@@IAEJXZ @ 0x69C8D5CE
 * Callers:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CMemoryCachedImage@@QAE@XZ @ 0x6995CDD8 (--0CMemoryCachedImage@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CMemoryCachedImage::_Clone(CMemoryCachedImage *this)
{
  CMemoryCachedImage *v2; // eax
  CMemoryCachedImage *v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  volatile signed __int32 *v8; // eax
  int v9; // ecx

  v2 = (CMemoryCachedImage *)operator new(0x248u);
  if ( v2 )
    v3 = CMemoryCachedImage::CMemoryCachedImage(v2);
  else
    v3 = 0;
  *((_DWORD *)this + 138) = v3;
  if ( !v3 )
    return -2147024882;
  qmemcpy(v3, this, 0x248u);
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), *((_DWORD *)this + 3));
  v5 = *((_DWORD *)this + 2);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), *((_DWORD *)this + 2));
  v6 = *((_DWORD *)this + 4);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), *((_DWORD *)this + 4));
  v7 = *((_DWORD *)this + 1);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), *((_DWORD *)this + 1));
  v8 = (volatile signed __int32 *)*((_DWORD *)this + 141);
  if ( v8 )
    _InterlockedIncrement(v8);
  v9 = 0;
  *(_DWORD *)(*((_DWORD *)this + 138) + 552) = 0;
  return v9;
}
