/*
 * XREFs of ?QueryInterface@CTasksFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AA520
 * Callers:
 *     ?QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157940 (-QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157950 (-QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157960 (-QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157970 (-QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157980 (-QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157990 (-QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801579A0 (-QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(CTasksFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0A00, a2, a3);
}
