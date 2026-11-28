/*
 * XREFs of ?GetCount@CApplicationDataCollection@DataPersistence@@UAGJPAI@Z @ 0x100D0D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DataPersistence::CApplicationDataCollection::GetCount(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 4);
  return 0;
}
