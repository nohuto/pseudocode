/*
 * XREFs of ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x1028579B
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UAGJPAUIUnknown@@@Z @ 0x10287380 (-SetSite@CImmersiveOpenWithUI@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall IUnknown_GetParentWindow(IUnknown *a1, HWND *a2)
{
  HWND *v2; // eax
  int v3; // esi
  HRESULT Window; // edi
  IUnknown *v5; // ebx
  int v8; // [esp+10h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-4h] BYREF

  v2 = a2;
  punk = a1;
  v3 = 0;
  v8 = 0;
  do
  {
    Window = IUnknown_GetWindow(a1, v2);
    if ( Window >= 0 || IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) < 0 )
    {
      a1 = punk;
    }
    else
    {
      a1 = punk;
      v5 = punk;
      if ( v3 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
        a1 = punk;
      }
      v3 = (int)v5;
    }
    if ( !a1 )
      break;
    v2 = a2;
  }
  while ( Window < 0 );
  v8 = v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return Window;
}
