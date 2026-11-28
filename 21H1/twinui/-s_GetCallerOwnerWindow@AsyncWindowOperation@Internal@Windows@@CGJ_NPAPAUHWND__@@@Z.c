/*
 * XREFs of ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z @ 0x103B3F69
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z @ 0x103B1FAF (-ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z.c)
 * Callees:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E4369 (-GetActiveWindowForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E502B (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

int __fastcall Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(char a1, _DWORD *a2)
{
  int CoreWindowHandleForCurrentThread; // esi
  CallerIdentity *v6; // [esp+0h] [ebp-10h]
  CallerIdentity *v7; // [esp+0h] [ebp-10h]
  HWND *v8; // [esp+4h] [ebp-Ch]
  HWND *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+Ch] [ebp-4h]

  *a2 = 0;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread(v6, v8);
  if ( CoreWindowHandleForCurrentThread >= 0 )
    goto LABEL_6;
  if ( a1 )
    CoreWindowHandleForCurrentThread = CallerIdentity::GetActiveWindowForCallingThread(v7, v9);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(v7, v9),
        CoreWindowHandleForCurrentThread >= 0) )
  {
LABEL_6:
    *a2 = v10;
  }
  return CoreWindowHandleForCurrentThread;
}
