/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x100DE6C1
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z @ 0x100DDD90 (-_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x100E3820 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YGJPAUIDCompositio.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YGJPAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x103EC530 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YGJPAUIDCompositionDevice.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(void *this, char a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // [esp+10h] [ebp-3Ch] BYREF
  int v9; // [esp+14h] [ebp-38h]
  int v10; // [esp+18h] [ebp-34h] BYREF
  int v11; // [esp+1Ch] [ebp-30h] BYREF
  int v12; // [esp+20h] [ebp-2Ch] BYREF
  _DWORD v13[9]; // [esp+24h] [ebp-28h] BYREF
  int v14; // [esp+48h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, int *, int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &_GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v12,
         &v8);
  if ( v3 >= 0 )
  {
    v10 = 0;
    LOBYTE(v14) = 1;
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(*(_DWORD *)(*(_DWORD *)v12 + 12), v12, &v10);
    v11 = 0;
    LOBYTE(v14) = 2;
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 160))(*(_DWORD *)(*(_DWORD *)v10 + 160), v10, &v11);
    v13[2] = 0;
    v13[0] = v8;
    v13[3] = v8 + 1;
    v13[1] = v9;
    v13[4] = v9 + 1;
    v13[5] = 1;
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *, char *, int, int))(*(_DWORD *)v11 + 192))(
      *(_DWORD *)(*(_DWORD *)v11 + 192),
      v11,
      v12,
      0,
      v13,
      &a2,
      4,
      4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 16))(*(_DWORD *)(*(_DWORD *)this + 16), this);
    LOBYTE(v14) = 1;
    v4 = v11;
    if ( v11 )
    {
      v11 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    LOBYTE(v14) = 0;
    v5 = v10;
    if ( v10 )
    {
      v10 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  v14 = -1;
  v6 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
