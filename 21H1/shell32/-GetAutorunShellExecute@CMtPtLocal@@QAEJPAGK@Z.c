/*
 * XREFs of ?GetAutorunShellExecute@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561F6
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMtPtLocal::GetAutorunShellExecute(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // [esp+8h] [ebp-8h] BYREF

  v4 = 520;
  return (*(int (__thiscall **)(CMtPtLocal *, const unsigned __int16 *, const WCHAR *, unsigned __int16 *, int *))(*(_DWORD *)this + 44))(
           this,
           L"shell\\AutoRun",
           L"ShellExecute",
           a2,
           &v4) != 0
       ? 0
       : -2147467259;
}
