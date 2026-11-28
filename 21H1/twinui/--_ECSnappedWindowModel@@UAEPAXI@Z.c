/*
 * XREFs of ??_ECSnappedWindowModel@@UAEPAXI@Z @ 0x100D9620
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100D95B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CSnappedWindowModel *__thiscall CSnappedWindowModel::`vector deleting destructor'(CSnappedWindowModel *this, char a2)
{
  void *v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned int v8; // esi

  v3 = (void *)*((_DWORD *)this + 6);
  if ( v3 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 7) )
    {
      do
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(*((_DWORD *)this + 6)
                                                                                                 + 4 * v8++));
      while ( v8 < *((_DWORD *)this + 7) );
      v3 = (void *)*((_DWORD *)this + 6);
    }
    CoTaskMemFree(v3);
    *((_DWORD *)this + 6) = 0;
  }
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
  {
    *((_DWORD *)this + 5) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  v5 = *((_DWORD *)this + 4);
  if ( v5 )
  {
    *((_DWORD *)this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v6 = *((_DWORD *)this + 3);
  if ( v6 )
  {
    *((_DWORD *)this + 3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
