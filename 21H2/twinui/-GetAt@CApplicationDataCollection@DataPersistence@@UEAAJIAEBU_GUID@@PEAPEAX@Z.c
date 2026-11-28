/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E78D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    return 2147483659LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 2) + 8LL * a2);
  return (**v5)(v5, a3, a4);
}
