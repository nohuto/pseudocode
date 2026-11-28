/*
 * XREFs of ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IAEJPAUIDCompositionVisual@@@Z @ 0x1022F86D
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CDCompAbstractThumbnail::_SetBorderVisualOffset(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual *a2)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+Ch] [ebp-10h]
  const char *v7; // [esp+10h] [ebp-Ch]
  int v8; // [esp+14h] [ebp-8h]
  float v9; // [esp+18h] [ebp-4h]
  float v10; // [esp+18h] [ebp-4h]
  float v11; // [esp+18h] [ebp-4h]
  float v12; // [esp+18h] [ebp-4h]
  int retaddr; // [esp+20h] [ebp+4h]

  if ( a2 )
  {
    v9 = (float)*((int *)this + 6);
    v10 = v9 * 0.5;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionVisual *, _DWORD))(*(_DWORD *)a2 + 16))(
                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                   a2,
                   LODWORD(v10));
    if ( (int)v3 < 0 )
    {
      v4 = 1901;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v3,
        v6,
        v7,
        v8);
      return v3;
    }
    v11 = (float)*((int *)this + 7);
    v12 = v11 * 0.5;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionVisual *, _DWORD))(*(_DWORD *)a2 + 24))(
                   *(_DWORD *)(*(_DWORD *)a2 + 24),
                   a2,
                   LODWORD(v12));
    if ( (int)v3 < 0 )
    {
      v4 = 1902;
      goto LABEL_4;
    }
  }
  return 0;
}
