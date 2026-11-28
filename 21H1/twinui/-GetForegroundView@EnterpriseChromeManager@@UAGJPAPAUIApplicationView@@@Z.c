/*
 * XREFs of ?GetForegroundView@EnterpriseChromeManager@@UAGJPAPAUIApplicationView@@@Z @ 0x1023A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall EnterpriseChromeManager::GetForegroundView(EnterpriseChromeManager *this, struct IApplicationView **a2)
{
  int v2; // edi
  struct IApplicationView *v3; // eax
  HWND ForegroundWindow; // [esp+10h] [ebp-14h]
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v6[0] = 0;
  *a2 = 0;
  v7 = 0;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v2 = *((_DWORD *)this + 56);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
    if ( (*(int (__thiscall **)(_DWORD, int, HWND, int *))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           ForegroundWindow,
           v6) >= 0 )
    {
      v3 = (struct IApplicationView *)v6[0];
      v6[0] = 0;
      *a2 = v3;
    }
  }
  v7 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return 0;
}
