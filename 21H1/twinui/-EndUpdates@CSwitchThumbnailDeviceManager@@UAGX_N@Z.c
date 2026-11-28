/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z @ 0x100DE800 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUID2D1DeviceContext@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UAGX_N@Z @ 0x100E0650 (-EndUpdates@CSwitchThumbnailFactory@@UAGX_N@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CSwitchThumbnailDeviceManager::EndUpdates(CSwitchThumbnailDeviceManager *this, int a2)
{
  CSwitchThumbnailDeviceManager *v2; // esi
  int v3; // eax
  int v4; // ecx
  void (__stdcall *v5)(CSwitchThumbnailDeviceManager *, bool); // edi
  int v6; // ecx
  HTHUMBNAIL *v7; // ebx
  unsigned int v8; // edi
  int i; // esi

  v2 = this;
  v3 = *(_DWORD *)this;
  v4 = *((_DWORD *)this + 19) - 1;
  *((_DWORD *)this + 19) = v4;
  v5 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, bool))(v3 + 20);
  if ( v5 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
  {
    if ( !v4 )
    {
      v6 = *((_DWORD *)this + 3);
      if ( v6 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
          *(_DWORD *)(*(_DWORD *)v6 + 12),
          *((_DWORD *)this + 3));
        if ( (_BYTE)a2 )
          (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 16))(
            *(_DWORD *)(**((_DWORD **)this + 3) + 16),
            *((_DWORD *)this + 3));
        *(GUID *)((char *)this + 92) = GUID_NULL;
        v7 = (HTHUMBNAIL *)*((_DWORD *)this + 14);
        v8 = &v7[*((_DWORD *)this + 15)] >= v7 ? (unsigned int)(4 * *((_DWORD *)this + 15)) >> 2 : 0;
        if ( v8 )
        {
          for ( i = 0; i != v8; ++i )
            DwmUnregisterThumbnail(*v7++);
          v2 = this;
        }
        if ( *((_DWORD *)v2 + 14) )
        {
          CoTaskMemFree(*((LPVOID *)v2 + 14));
          *((_DWORD *)v2 + 14) = 0;
        }
        *((_DWORD *)v2 + 15) = 0;
        *((_DWORD *)v2 + 17) = 0;
      }
    }
  }
  else
  {
    ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *, bool), CSwitchThumbnailDeviceManager *, int))v5)(
      v5,
      this,
      a2);
  }
}
