/*
 * XREFs of ?_TryHideComponent@ComponentUIPlugin@@AAEJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x101F1C02
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780 (-HideComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall ComponentUIPlugin::_TryHideComponent(char a1, int a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 200))(
                 *(_DWORD *)(*(_DWORD *)a2 + 200),
                 a2,
                 &v7);
  if ( (int)v2 < 0 )
  {
    v3 = 856;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  if ( v7 > 3 && (a1 & 1) == 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 196))(
                   *(_DWORD *)(*(_DWORD *)a2 + 196),
                   a2,
                   3);
    if ( (int)v2 < 0 )
    {
      v3 = 863;
      goto LABEL_3;
    }
  }
  return 0;
}
