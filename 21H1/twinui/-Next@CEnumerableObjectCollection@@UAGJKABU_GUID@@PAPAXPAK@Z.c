/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UAGJKABU_GUID@@PAPAXPAK@Z @ 0x101D5340
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __stdcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  CEnumerableObjectCollection *v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  int v8; // edi
  void **v9; // ebx
  unsigned int v10; // eax
  _DWORD **v12; // [esp-Ch] [ebp-20h]
  unsigned int v13; // [esp+Ch] [ebp-8h]
  unsigned int v14; // [esp+10h] [ebp-4h]

  v5 = this;
  v6 = *((_DWORD *)this + 4);
  v7 = v6 + a2;
  v8 = 0;
  v14 = v6;
  v13 = v6 + a2;
  if ( v6 + a2 >= *((_DWORD *)this + 6) )
  {
    v7 = *((_DWORD *)this + 6);
    v13 = v7;
  }
  v9 = a4;
  while ( v6 < v7 )
  {
    v12 = *(_DWORD ***)(*((_DWORD *)v5 + 5) + 4 * v6);
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v12)(**v12, v12, a3, v9);
    if ( v8 < 0 )
      goto LABEL_12;
    v5 = this;
    v6 = v14 + 1;
    v7 = v13;
    ++v9;
    ++v14;
  }
  if ( v8 < 0 )
  {
LABEL_12:
    while ( v9 > a4 )
    {
      --v9;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v9 + 8))(*(_DWORD *)(*(_DWORD *)*v9 + 8), *v9);
    }
    if ( a5 )
      *a5 = 0;
    return v8;
  }
  v10 = v6 - *((_DWORD *)v5 + 4);
  *((_DWORD *)v5 + 4) = v6;
  if ( a5 )
    *a5 = v10;
  return v10 < a2;
}
