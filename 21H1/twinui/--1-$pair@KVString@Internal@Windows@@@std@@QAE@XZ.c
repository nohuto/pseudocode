/*
 * XREFs of ??1?$pair@KVString@Internal@Windows@@@std@@QAE@XZ @ 0x101D84C2
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall std::pair<unsigned long,Windows::Internal::String>::~pair<unsigned long,Windows::Internal::String>(
        HSTRING *this)
{
  HRESULT result; // eax

  if ( this[1] )
    return WindowsDeleteString(this[1]);
  return result;
}
