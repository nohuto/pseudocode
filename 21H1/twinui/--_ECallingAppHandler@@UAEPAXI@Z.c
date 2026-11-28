/*
 * XREFs of ??_ECallingAppHandler@@UAEPAXI@Z @ 0x102840C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CallingAppHandler *__thiscall CallingAppHandler::`vector deleting destructor'(CallingAppHandler *this, char a2)
{
  void (__stdcall *v4)(LPVOID); // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  if ( *((_DWORD *)this + 5) )
  {
    v5 = *((_DWORD *)this + 5);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  *((_DWORD *)this + 4) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
