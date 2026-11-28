/*
 * XREFs of ??0CFilterCondition@@AAE@XZ @ 0x10322A3C
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x103288AF (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     _DllAddRef@0 @ 0x1011801C (_DllAddRef@0.c)
 */

CFilterCondition *__thiscall CFilterCondition::CFilterCondition(CFilterCondition *this)
{
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((CFilterCondition *)((char *)this + 4));
  *(_DWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_DWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 12) = 0;
  DllAddRef();
  return this;
}
