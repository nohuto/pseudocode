/*
 * XREFs of ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x1019B542
 * Callers:
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z @ 0x100FF541 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x101F7540 (--_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 * Callees:
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(char *this, int a2)
{
  char *v2; // esi

  v2 = this - 4;
  `eh vector destructor iterator'(
    this,
    4u,
    *((_DWORD *)this - 1),
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  operator delete[](v2);
  return v2;
}
