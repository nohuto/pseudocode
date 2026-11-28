/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z @ 0x100E27A0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100DD22C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtag.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E890 (-SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimati.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z @ 0x1022ED70 (-WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _DWORD *v4; // edi
  _DWORD *v5; // edi
  int v6; // edx
  int v7; // ecx
  HRESULT result; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD *, int, _DWORD *, char *); // ecx
  int v10; // [esp-Ch] [ebp-50h]
  _DWORD v11[3]; // [esp+10h] [ebp-34h] BYREF
  struct tagSIZE v12; // [esp+1Ch] [ebp-28h]
  struct tagRECT v13; // [esp+24h] [ebp-20h] BYREF
  char v14; // [esp+34h] [ebp-10h]
  int v15; // [esp+35h] [ebp-Fh]
  int v16; // [esp+39h] [ebp-Bh]

  v4 = (_DWORD *)((char *)this + 392);
  if ( *((_DWORD *)this + 98) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 70) + 68))(
      *(_DWORD *)(**((_DWORD **)this + 70) + 68),
      *((_DWORD *)this + 70),
      *v4);
    *v4 = 0;
  }
  v5 = (_DWORD *)((char *)this + 400);
  if ( *((_DWORD *)this + 100) )
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 20) + 68))(
      *(_DWORD *)(**((_DWORD **)this + 20) + 68),
      *((_DWORD *)this + 20),
      *v5);
  v6 = *((_DWORD *)this + 99);
  memset(&v13, 0, sizeof(v13));
  v14 = 0;
  v16 = 0;
  v11[1] = 0;
  v11[2] = 0;
  v11[0] = v6 | 9;
  v15 = 1;
  v12 = *a2;
  if ( a3 )
  {
    v11[0] = v6 | 0xB;
    v13 = *a3;
    v5 = (_DWORD *)((char *)this + 400);
  }
  if ( (v6 & 0x10) != 0 )
    v16 = 1;
  v7 = *v5;
  if ( *v5 )
  {
    *v5 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  v10 = *((_DWORD *)this + 72);
  result = DwmpCreateSharedThumbnailVisual(*((HWND *)this + 97), *((HWND *)this + 96), (PHTHUMBNAIL)2);
  if ( result >= 0 )
  {
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD *, int, _DWORD *, char *))(**((_DWORD **)this + 20) + 64);
    return v9(v9, *((_DWORD *)this + 20), *v5, 1, 0, v11, v10, v5, (char *)this + 392);
  }
  return result;
}
