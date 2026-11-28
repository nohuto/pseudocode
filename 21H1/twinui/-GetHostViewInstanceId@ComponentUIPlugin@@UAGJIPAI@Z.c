/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UAGJIPAI@Z @ 0x101EF530
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall ComponentUIPlugin::GetHostViewInstanceId(ComponentUIPlugin *this, unsigned int a2, unsigned int *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int, _DWORD, int *); // ecx
  int v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h] BYREF
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  int retaddr; // [esp+1Ch] [ebp+4h]

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, int *))(**((_DWORD **)this + 22) + 36);
  v4 = v3(v3, *((_DWORD *)this + 22), a2, 0, &v9);
  if ( v4 < 0 )
  {
    v5 = 295;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (void *)v4,
      v7,
      v8,
      v9);
    return v4;
  }
  if ( v9 )
  {
    v4 = -2147418113;
    v5 = 296;
    goto LABEL_3;
  }
  if ( !v10 )
    return -2147023728;
  *a3 = v10;
  return 0;
}
