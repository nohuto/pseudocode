/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x101D53F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __stdcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  CEnumerableObjectCollection *v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int v7; // edi
  struct IUnknown **v8; // ebx
  unsigned int v9; // eax
  _DWORD **v11; // [esp-Ch] [ebp-20h]
  unsigned int v12; // [esp+Ch] [ebp-8h]
  unsigned int v13; // [esp+10h] [ebp-4h]

  v4 = this;
  v5 = *((_DWORD *)this + 3);
  v6 = v5 + a2;
  v7 = 0;
  v13 = v5;
  v12 = v5 + a2;
  if ( v5 + a2 >= *((_DWORD *)this + 5) )
  {
    v6 = *((_DWORD *)this + 5);
    v12 = v6;
  }
  v8 = a3;
  while ( v5 < v6 )
  {
    v11 = *(_DWORD ***)(*((_DWORD *)v4 + 4) + 4 * v5);
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IUnknown **))**v11)(
           **v11,
           v11,
           &_GUID_00000000_0000_0000_c000_000000000046,
           v8);
    if ( v7 < 0 )
      goto LABEL_12;
    v4 = this;
    v5 = v13 + 1;
    v6 = v12;
    ++v8;
    ++v13;
  }
  if ( v7 < 0 )
  {
LABEL_12:
    while ( v8 > a3 )
    {
      --v8;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))(*v8)->Release)(
        (*v8)->Release,
        *v8);
    }
    if ( a4 )
      *a4 = 0;
    return v7;
  }
  v9 = v5 - *((_DWORD *)v4 + 3);
  *((_DWORD *)v4 + 3) = v5;
  if ( a4 )
    *a4 = v9;
  return v9 < a2;
}
