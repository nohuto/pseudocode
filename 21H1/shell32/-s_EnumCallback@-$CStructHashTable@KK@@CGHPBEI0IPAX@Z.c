/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@KK@@CGHPBEI0IPAX@Z @ 0x69A84C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStructHashTable<unsigned long,unsigned long>::s_EnumCallback(
        void *a1,
        int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5)
{
  return ((int (__thiscall *)(_DWORD, void *, unsigned int, _DWORD))*a5)(*a5, a1, a3, a5[1]);
}
