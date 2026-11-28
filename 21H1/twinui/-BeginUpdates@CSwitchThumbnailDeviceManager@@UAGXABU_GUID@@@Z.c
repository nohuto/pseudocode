/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z @ 0x100DE800 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UAGXABU_GUID@@@Z @ 0x100E0620 (-BeginUpdates@CSwitchThumbnailFactory@@UAGXABU_GUID@@@Z.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@ABU_GUID@@PAUIDCompBatchAnimationCallback@@@Z @ 0x100E2E48 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __stdcall CSwitchThumbnailDeviceManager::BeginUpdates(CSwitchThumbnailDeviceManager *this, const struct _GUID *a2)
{
  GUID *v2; // edx
  const struct _GUID *v3; // ecx
  unsigned int v4; // esi
  unsigned int Data1; // eax
  int v6; // eax
  int v7; // ecx
  double v8; // st7
  int v9; // eax
  bool v10; // cf
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 Data1_high; // al
  _DWORD v14[6]; // [esp+28h] [ebp-2Ch] BYREF
  __int64 v15; // [esp+40h] [ebp-14h]
  __int64 v16; // [esp+48h] [ebp-Ch]

  v2 = &GUID_NULL;
  v3 = a2;
  v4 = 12;
  while ( 1 )
  {
    Data1 = v3->Data1;
    if ( v3->Data1 != v2->Data1 )
      break;
    v3 = (const struct _GUID *)((char *)v3 + 4);
    v2 = (GUID *)((char *)v2 + 4);
    v10 = v4 < 4;
    v4 -= 4;
    if ( v10 )
      goto LABEL_4;
  }
  v10 = (unsigned __int8)Data1 < LOBYTE(v2->Data1);
  if ( (_BYTE)Data1 == LOBYTE(v2->Data1) )
  {
    v11 = BYTE1(v3->Data1);
    v10 = v11 < BYTE1(v2->Data1);
    if ( v11 == BYTE1(v2->Data1) )
    {
      v12 = BYTE2(v3->Data1);
      v10 = v12 < BYTE2(v2->Data1);
      if ( v12 == BYTE2(v2->Data1) )
      {
        Data1_high = HIBYTE(v3->Data1);
        v10 = Data1_high < HIBYTE(v2->Data1);
        if ( Data1_high == HIBYTE(v2->Data1) )
        {
LABEL_4:
          v6 = 0;
          goto LABEL_5;
        }
      }
    }
  }
  v6 = v10 ? -1 : 1;
LABEL_5:
  if ( v6 )
    *(struct _GUID *)((char *)this + 92) = *a2;
  if ( ++*((_DWORD *)this + 19) == 1 )
  {
    v7 = *((_DWORD *)this + 3);
    if ( v7 )
    {
      if ( *((_DWORD *)this + 7) )
      {
        memset(v14, 0, sizeof(v14));
        v15 = 0LL;
        v16 = 0LL;
        (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v7 + 20))(*(_DWORD *)(*(_DWORD *)v7 + 20), v7, v14);
        v8 = (double)v16 / (double)v15;
        v9 = *((_DWORD *)this + 7);
        *(double *)((char *)this + 84) = v8;
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v9 + 36))(
          *(_DWORD *)(*(_DWORD *)v9 + 36),
          v9,
          LODWORD(v8),
          HIDWORD(*(unsigned __int64 *)&v8),
          0);
      }
    }
  }
}
