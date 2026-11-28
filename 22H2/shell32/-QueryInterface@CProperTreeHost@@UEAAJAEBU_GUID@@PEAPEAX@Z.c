/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9AB0
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AA60 (-QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AA70 (-QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AA80 (-QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AA90 (-QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAA0 (-QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAB0 (-QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAC0 (-QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAD0 (-QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAE0 (-QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AAF0 (-QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeHost::QueryInterface(CProperTreeHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805BF090, a2, a3);
}
