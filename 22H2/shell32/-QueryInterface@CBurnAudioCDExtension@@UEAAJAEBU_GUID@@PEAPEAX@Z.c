/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ECC70
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151B10 (-QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151B20 (-QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151B30 (-QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151B40 (-QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805CEF10, a2, a3);
}
