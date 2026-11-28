/*
 * XREFs of ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F81D
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_SetBorderBackgroundScale(CDCompAbstractThumbnail *this)
{
  int result; // eax
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD); // ecx
  float v4; // [esp+14h] [ebp-4h]
  float v5; // [esp+14h] [ebp-4h]

  v4 = (float)*((int *)this + 6);
  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 15) + 16))(
             *(_DWORD *)(**((_DWORD **)this + 15) + 16),
             *((_DWORD *)this + 15),
             LODWORD(v4));
  if ( result >= 0 )
  {
    v5 = (float)*((int *)this + 7);
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 15) + 24);
    return v3(v3, *((_DWORD *)this + 15), LODWORD(v5));
  }
  return result;
}
