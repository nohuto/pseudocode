/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIStreamedFileDataRequestedCallback@@G@@CAXPEAEIPEAX@Z @ 0x1803089D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHashTable<IStreamedFileDataRequestedCallback,unsigned short>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(_QWORD))
{
  (*a3)(*(_QWORD *)a1);
}
