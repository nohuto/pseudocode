/*
 * XREFs of ??1DragViewEventSource@@UAE@XZ @ 0x10230ADC
 * Callers:
 *     ??_EDragViewEventSource@@UAEPAXI@Z @ 0x10230D00 (--_EDragViewEventSource@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall DragViewEventSource::~DragViewEventSource(DragViewEventSource *this)
{
  int v2; // ecx
  HRESULT (__stdcall *v3)(HSTRING); // [esp+Ch] [ebp-1Ch] BYREF
  int v4; // [esp+10h] [ebp-18h] BYREF
  HRESULT (__stdcall *v5)(HSTRING); // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v7 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    v6 = *((_DWORD *)this + 11);
    v5 = WindowsDeleteString;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  v7 = 1;
  if ( *((_DWORD *)this + 10) )
  {
    v4 = *((_DWORD *)this + 10);
    v3 = WindowsDeleteString;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  v7 = -1;
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 9) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 8);
  v7 = 2;
  *((_DWORD *)this + 7) = -1073741823;
  LOBYTE(v7) = 7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
}
