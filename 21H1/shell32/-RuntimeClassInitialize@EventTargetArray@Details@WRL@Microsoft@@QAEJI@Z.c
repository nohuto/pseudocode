/*
 * XREFs of ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z @ 0x69BCB9E3
 * Callers:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x69BC6A97 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69A1D613 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
        Microsoft::WRL::Details::EventTargetArray *this,
        unsigned int a2)
{
  unsigned int v3; // ecx
  char *v4; // eax
  char *v5; // edi
  LPVOID v6; // eax
  char *v7; // ecx
  int result; // eax
  HANDLE ProcessHeap; // eax
  void *v10; // [esp-4h] [ebp-10h]

  v3 = (unsigned __int64)a2 >> 30 != 0 ? -1 : 4 * a2;
  v4 = (char *)operator new[](__CFADD__(v3, 4) ? -1 : v3 + 4);
  if ( v4 )
  {
    v5 = v4 + 4;
    *(_DWORD *)v4 = a2;
    `eh vector constructor iterator'(
      v4 + 4,
      4u,
      a2,
      (void (__thiscall *)(void *))NULLABLESTRING::NULLABLESTRING,
      (void (__thiscall *)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  }
  else
  {
    v5 = 0;
  }
  *((_DWORD *)this + 3) = v5;
  v6 = operator new[](4 * a2);
  v7 = (char *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 5) = v6;
  if ( v7 )
  {
    if ( v6 )
    {
      *((_DWORD *)this + 4) = v7;
      return 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v7, (int)v7);
  }
  if ( *((_DWORD *)this + 5) )
  {
    v10 = (void *)*((_DWORD *)this + 5);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v10);
  }
  *((_DWORD *)this + 3) = 0;
  result = -2147024882;
  *((_DWORD *)this + 5) = 0;
  return result;
}
