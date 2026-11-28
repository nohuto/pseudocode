/*
 * XREFs of ??0CEnumerableObjectCollection@@IAE@HI@Z @ 0x100A5940
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z @ 0x101D5076 (-Clone@CEnumerableObjectCollection@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 */

CEnumerableObjectCollection *__thiscall CEnumerableObjectCollection::CEnumerableObjectCollection(
        CEnumerableObjectCollection *this,
        int a2,
        unsigned int a3)
{
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler(this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((CEnumerableObjectCollection *)((char *)this + 4));
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((CEnumerableObjectCollection *)((char *)this + 8));
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 5) = a3;
  *(_DWORD *)this = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  *((_DWORD *)this + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  *((_DWORD *)this + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
