/*
 * XREFs of ?GetHistoryMockProvider@CTypeAheadFramework@@UAGJABU_GUID@@PAPAX@Z @ 0x69CA90E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTypeAheadFramework::GetHistoryMockProvider(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  int v3; // edx
  _DWORD **v4; // ecx

  v3 = -2147467259;
  *a3 = 0;
  if ( (*((_BYTE *)this + 28) & 1) != 0 )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 13);
    if ( v4 )
    {
      if ( *((_BYTE *)this + 24) )
        return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a2, a3);
    }
  }
  return v3;
}
