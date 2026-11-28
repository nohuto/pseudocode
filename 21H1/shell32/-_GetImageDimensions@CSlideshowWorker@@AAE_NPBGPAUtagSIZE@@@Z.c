/*
 * XREFs of ?_GetImageDimensions@CSlideshowWorker@@AAE_NPBGPAUtagSIZE@@@Z @ 0x69CF85EC
 * Callers:
 *     ?_AddImageEntry@CSlideshowWorker@@AAE_NPBGPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF84F1 (-_AddImageEntry@CSlideshowWorker@@AAE_NPBGPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2 (-GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z.c)
 */

bool __thiscall CSlideshowWorker::_GetImageDimensions(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  HRESULT StreamFromParsingName; // ebx
  unsigned int v5; // [esp+0h] [ebp-28h]
  struct IStream **v6; // [esp+4h] [ebp-24h]
  LONG v7; // [esp+10h] [ebp-18h] BYREF
  unsigned int v8; // [esp+14h] [ebp-14h] BYREF
  void *v9; // [esp+18h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-Ch] BYREF
  void *v11; // [esp+20h] [ebp-8h] BYREF
  void *v12; // [esp+24h] [ebp-4h] BYREF

  StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)&v9, v5, v6);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = CoCreateInstance(
                              &CLSID_WICImagingFactory2,
                              0,
                              1u,
                              &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                              &ppv);
    if ( StreamFromParsingName >= 0 )
    {
      StreamFromParsingName = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 16))(
                                *(_DWORD *)(*(_DWORD *)ppv + 16),
                                ppv,
                                v9,
                                0,
                                0,
                                &v11);
      if ( StreamFromParsingName >= 0 )
      {
        StreamFromParsingName = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v11 + 52))(
                                  *(_DWORD *)(*(_DWORD *)v11 + 52),
                                  v11,
                                  0,
                                  &v12);
        if ( StreamFromParsingName >= 0 )
        {
          StreamFromParsingName = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LONG *))(*(_DWORD *)v12 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v12 + 12),
                                    v12,
                                    &v8,
                                    &v7);
          if ( StreamFromParsingName >= 0 )
          {
            a3->cx = v8;
            a3->cy = v7;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return StreamFromParsingName >= 0;
}
