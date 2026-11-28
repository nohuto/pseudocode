/*
 * XREFs of ?_CreateEdgeTransform@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@PAPAUIDCompositionScaleTransform@@PAPAUIDCompositionTransform@@@Z @ 0x100DE530
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z @ 0x100DDD90 (-_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall DCompThumbnailFrame::_CreateEdgeTransform(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionScaleTransform **a3,
        struct IDCompositionTransform **a4)
{
  void *v4; // eax
  void *v5; // edi
  void *v6; // eax
  void *v7; // eax
  struct IDCompositionScaleTransform *v8; // eax
  struct IDCompositionTransform *v9; // ecx
  struct IDCompositionTransform *v10; // eax
  int v11; // ecx
  struct IDCompositionScaleTransform *v12; // eax
  unsigned int v14; // [esp+1Ch] [ebp-30h]
  const char *v15; // [esp+20h] [ebp-2Ch]
  int v16; // [esp+24h] [ebp-28h]
  _DWORD v17[2]; // [esp+2Ch] [ebp-20h] BYREF
  struct IDCompositionTransform *v18; // [esp+34h] [ebp-18h] BYREF
  struct IDCompositionScaleTransform *v19; // [esp+38h] [ebp-14h] BYREF
  int v20; // [esp+3Ch] [ebp-10h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v19 = 0;
  *a3 = 0;
  *a4 = 0;
  v21 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, struct IDCompositionScaleTransform **))(*(_DWORD *)a2 + 44))(
                 *(_DWORD *)(*(_DWORD *)a2 + 44),
                 a2,
                 &v19);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v4,
      v14,
      v15,
      v16);
  }
  else
  {
    v20 = 0;
    LOBYTE(v21) = 1;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int *))(*(_DWORD *)a2 + 40))(
                   *(_DWORD *)(*(_DWORD *)a2 + 40),
                   a2,
                   &v20);
    v5 = v6;
    if ( (int)v6 < 0
      || (v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v20 + 16))(
                         *(_DWORD *)(*(_DWORD *)v20 + 16),
                         v20,
                         -0.5),
          v5 = v6,
          (int)v6 < 0)
      || (v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v20 + 24))(
                         *(_DWORD *)(*(_DWORD *)v20 + 24),
                         v20,
                         -0.5),
          v5 = v6,
          (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v6,
        v14,
        v15,
        v16);
    }
    else
    {
      v17[0] = v20;
      v17[1] = v19;
      v18 = 0;
      LOBYTE(v21) = 2;
      v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, _DWORD *, int, struct IDCompositionTransform **))(*(_DWORD *)a2 + 60))(
                     *(_DWORD *)(*(_DWORD *)a2 + 60),
                     a2,
                     v17,
                     2,
                     &v18);
      v5 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          v7,
          v14,
          v15,
          v16);
        v9 = v18;
      }
      else
      {
        v8 = v19;
        v19 = 0;
        *a3 = v8;
        v9 = 0;
        v10 = v18;
        v5 = 0;
        v18 = 0;
        *a4 = v10;
      }
      LOBYTE(v21) = 1;
      if ( v9 )
      {
        v18 = 0;
        (*(void (__thiscall **)(_DWORD, struct IDCompositionTransform *))(*(_DWORD *)v9 + 8))(
          *(_DWORD *)(*(_DWORD *)v9 + 8),
          v9);
      }
    }
    LOBYTE(v21) = 0;
    v11 = v20;
    if ( v20 )
    {
      v20 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
  }
  v21 = -1;
  v12 = v19;
  if ( v19 )
  {
    v19 = 0;
    (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v12 + 8))(
      *(_DWORD *)(*(_DWORD *)v12 + 8),
      v12);
  }
  return v5;
}
