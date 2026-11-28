/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100DD22C
 * Callers:
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompWindowThumbnail@@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100DD0EA (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z @ 0x100E27A0 (-_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z.c)
 */

int __thiscall CDCompWindowThumbnail::RuntimeClassInitialize(
        CDCompWindowThumbnail *this,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct tagRECT *a6,
        struct IDCompThumbnailParent *a7,
        struct ISwitchThumbnailDeviceManager *a8,
        struct ISwitchThumbnailFactory *a9)
{
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int result; // eax
  LONG cx; // ecx
  LONG v17; // eax
  struct tagSIZE v18; // [esp+10h] [ebp-18h] BYREF
  int v19; // [esp+18h] [ebp-10h]
  struct ISwitchThumbnailFactory *v20; // [esp+1Ch] [ebp-Ch]
  struct ISwitchThumbnailDeviceManager *v21; // [esp+20h] [ebp-8h]
  struct IDCompThumbnailParent *v22; // [esp+24h] [ebp-4h]

  v18.cx = a5;
  v22 = a7;
  v20 = a9;
  v10 = *(_DWORD *)a8;
  v21 = a8;
  v11 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(v10 + 40))(*(_DWORD *)(v10 + 40), a8);
  v19 = v11;
  if ( v11 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
  v12 = *((_DWORD *)this + 72);
  *((_DWORD *)this + 72) = v19;
  if ( v12 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  v13 = *((_DWORD *)this + 72);
  *((_DWORD *)this + 97) = a2;
  *((_DWORD *)this + 96) = a3;
  *((_DWORD *)this + 99) = a4;
  v14 = *((_DWORD *)this + 20);
  v19 = v13;
  if ( v14 )
  {
    *((_DWORD *)this + 20) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    v13 = v19;
  }
  result = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v13 + 24))(
             *(_DWORD *)(*(_DWORD *)v13 + 24),
             v13,
             (_DWORD *)this + 20);
  if ( result >= 0 )
  {
    cx = v18.cx;
    if ( v18.cx )
    {
      v18.cx = *(_DWORD *)v18.cx;
      v17 = *(_DWORD *)(cx + 4);
    }
    else
    {
      if ( !a6 )
      {
        result = DwmpQueryWindowThumbnailSourceSize(*((_DWORD *)this + 96), (*((_DWORD *)this + 99) >> 4) & 1, &v18);
        if ( result < 0 )
          return result;
        goto LABEL_11;
      }
      v17 = a6->bottom - a6->top;
      v18.cx = a6->right - a6->left;
    }
    v18.cy = v17;
LABEL_11:
    result = CDCompWindowThumbnail::_CreateChildVisual(this, &v18, a6);
    if ( result >= 0 )
      return CDCompAbstractThumbnail::RuntimeClassInitialize(this, &v18, v22, v21, v20);
  }
  return result;
}
