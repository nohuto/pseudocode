/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIStreamedFileDataRequestedCallback@@G@@CGXPAEIPAX@Z @ 0x10312180
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CHashTable<IStreamedFileDataRequestedCallback,unsigned short>::s_DestroyCallback(
        _DWORD *a1,
        int a2,
        _DWORD *a3)
{
  return ((int (__thiscall *)(_DWORD, _DWORD))*a3)(*a3, *a1);
}
