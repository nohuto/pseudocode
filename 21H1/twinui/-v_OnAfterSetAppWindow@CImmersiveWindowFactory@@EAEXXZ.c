/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EAEXXZ @ 0x103D8AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

void __thiscall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  int v2; // ecx
  DWORD dwProcessId; // [esp+8h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  int v5; // [esp+10h] [ebp-4h] BYREF

  if ( !*((_DWORD *)this + 20)
    && CallerIdentity::GetCallingProcessId(0, &ppv) >= 0
    && GetWindowThreadProcessId(*((HWND *)this + 12), &dwProcessId)
    && ppv == (LPVOID)dwProcessId )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(
           &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0,
           0x404u,
           &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv) >= 0 )
    {
      v5 = 0;
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &_GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &_GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &v5) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 20))(
          *(_DWORD *)(*(_DWORD *)v5 + 20),
          v5,
          *((_DWORD *)this + 12));
      v2 = v5;
      if ( v5 )
      {
        v5 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
      }
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
}
