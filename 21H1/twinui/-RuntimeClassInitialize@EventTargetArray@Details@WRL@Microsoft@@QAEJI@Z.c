/*
 * XREFs of ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z @ 0x100FF541
 * Callers:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x10101455 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x1019B542 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
        Microsoft::WRL::Details::EventTargetArray *this,
        unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int *v4; // eax
  _DWORD *v5; // edi
  void *v6; // eax
  void *v7; // ecx
  int result; // eax
  unsigned int v9; // [esp+0h] [ebp-Ch]
  void *(__thiscall *v10)(void *); // [esp+4h] [ebp-8h]

  v3 = (unsigned __int64)a2 >> 30 != 0 ? -1 : 4 * a2;
  v4 = (unsigned int *)operator new[](__CFADD__(v3, 4) ? -1 : v3 + 4, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = v4 + 1;
    *v4 = a2;
    `vector constructor iterator'(
      (void *)a2,
      (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
      v9,
      v10);
  }
  else
  {
    v5 = 0;
  }
  *((_DWORD *)this + 3) = v5;
  v6 = operator new[]((unsigned __int64)a2 >> 30 != 0 ? -1 : 4 * a2, (const struct std::nothrow_t *)std::nothrow);
  v7 = (void *)*((_DWORD *)this + 3);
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
  operator delete(*((void **)this + 5));
  *((_DWORD *)this + 3) = 0;
  result = -2147024882;
  *((_DWORD *)this + 5) = 0;
  return result;
}
