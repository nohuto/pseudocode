/*
 * XREFs of ?get_CachedFileUpdaterUI@CCachedFileUpdaterActivatedEventArgs@@UAGJPAPAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1031F450
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::get_CachedFileUpdaterUI(
        CMarshaledInterface::CMarshalStream **this,
        struct Windows::Storage::Provider::ICachedFileUpdaterUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 11, &_GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, (void **)a2, 0);
}
