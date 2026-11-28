/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveApplication@@PAW4GlomFlags@1@@Z @ 0x103423CA
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CG_NPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344181 (-_IsWindowPresentedInGlom@CProjectionManager@@CG_NPAUHWND__@@PAUIImmersiveApplication@@@Z.c)
 */

int __thiscall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  int v4; // ebx
  int v5; // edi
  int v6; // edi
  struct IImmersiveApplication *v7; // eax
  HWND v9; // [esp+0h] [ebp-18h]
  struct IImmersiveApplication *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h] BYREF
  struct IImmersiveApplication *v13; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  v4 = 0;
  v5 = *((_DWORD *)this + 38);
  v13 = 0;
  *(_DWORD *)a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v6 = (*(int (__thiscall **)(_DWORD, int, HWND, struct IImmersiveApplication **))(*(_DWORD *)v5 + 24))(
         *(_DWORD *)(*(_DWORD *)v5 + 24),
         v5,
         a2,
         &v13);
  if ( v6 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(v9, v10) )
    {
      v4 = 1;
      if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)v13 + 32))(
             *(_DWORD *)(*(_DWORD *)v13 + 32),
             v13,
             &v12) >= 0 )
      {
        if ( v12 )
        {
          v4 = 3;
          if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)v13 + 36))(
                 *(_DWORD *)(*(_DWORD *)v13 + 36),
                 v13,
                 &v11) >= 0 )
          {
            if ( v11 )
              v4 = 7;
          }
        }
      }
    }
    v7 = v13;
    v13 = 0;
    *a3 = v7;
    *(_DWORD *)a4 = v4;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v6;
}
