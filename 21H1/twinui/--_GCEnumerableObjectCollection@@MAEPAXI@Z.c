/*
 * XREFs of ??_GCEnumerableObjectCollection@@MAEPAXI@Z @ 0x100A4350
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@UAGKXZ @ 0x100BCD80 (-Release@CEnumerableObjectCollection@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CEnumerableObjectCollection *__thiscall CEnumerableObjectCollection::`scalar deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  unsigned int v3; // ebx
  int v4; // ecx

  v3 = 0;
  *(_DWORD *)this = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  *((_DWORD *)this + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  for ( *((_DWORD *)this + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        v3 < *((_DWORD *)this + 7);
        ++v3 )
  {
    v4 = *(_DWORD *)(*((_DWORD *)this + 6) + 4 * v3);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( *((_DWORD *)this + 6) )
  {
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
