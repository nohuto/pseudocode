/*
 * XREFs of ?QueryInterface@CRecycleBinBaseEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C46C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBaseEnum::QueryInterface(CRecycleBinBaseEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0C70, a2, a3);
}
