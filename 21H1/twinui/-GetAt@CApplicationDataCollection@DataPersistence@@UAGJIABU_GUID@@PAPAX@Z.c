/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UAGJIABU_GUID@@PAPAX@Z @ 0x1022A890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  _DWORD **v5; // [esp-10h] [ebp-10h]

  *a4 = 0;
  if ( a2 >= *((_DWORD *)this + 4) )
    return -2147483637;
  v5 = *(_DWORD ***)(*((_DWORD *)this + 3) + 4 * a2);
  return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
}
