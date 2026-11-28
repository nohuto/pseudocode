/*
 * XREFs of ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10377324
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UAGJPBURUNNING_SHARE_INFO@@H@Z @ 0x103784B0 (-OnEntryAdded@CRunningShareSink@@UAGJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UAGJABU_GUID@@@Z @ 0x10378690 (-OnEntryRemoved@CRunningShareSink@@UAGJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UAGJABU_GUID@@HPBG@Z @ 0x103788C0 (-OnEntryStatusUpdated@CRunningShareSink@@UAGJABU_GUID@@HPBG@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

CSafeElementProxy **__thiscall Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(
        CSafeElementProxy **this,
        CSafeElementProxy **a2)
{
  CSafeElementProxy *v3; // eax
  CSafeElementProxy *v4; // ecx

  v3 = *a2;
  v4 = *this;
  if ( v4 != *a2 )
  {
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 4);
      v4 = *this;
    }
    *this = v3;
    if ( v4 )
      CSafeElementProxy::Release(v4);
  }
  return this;
}
