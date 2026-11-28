/*
 * XREFs of ?GetAt@CEnumerableObjectCollection@@UAGJIABU_GUID@@PAPAX@Z @ 0x69A206C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumerableObjectCollection::GetAt(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax
  _DWORD **v5; // [esp-Ch] [ebp-10h]

  result = -2147024809;
  *a4 = 0;
  if ( a2 < *((_DWORD *)this + 7) )
  {
    _mm_lfence();
    v5 = *(_DWORD ***)(*((_DWORD *)this + 6) + 4 * a2);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
  }
  return result;
}
