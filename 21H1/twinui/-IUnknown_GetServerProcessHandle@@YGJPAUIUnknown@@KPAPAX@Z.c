/*
 * XREFs of ?IUnknown_GetServerProcessHandle@@YGJPAUIUnknown@@KPAPAX@Z @ 0x101B9609
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 * Callees:
 *     ?IUnknown_GetServerProcessId@@YGJPAUIUnknown@@PAK@Z @ 0x101B965C (-IUnknown_GetServerProcessId@@YGJPAUIUnknown@@PAK@Z.c)
 */

int __stdcall IUnknown_GetServerProcessHandle(struct IUnknown *a1, unsigned int a2, void **a3)
{
  int result; // eax
  IUnknown_vtbl *v4; // eax
  bool v5; // sf
  struct IUnknown *v6; // [esp+0h] [ebp-8h]
  unsigned int *dwProcessId; // [esp+4h] [ebp-4h]
  DWORD dwProcessIda; // [esp+4h] [ebp-4h]

  a1->__vftable = 0;
  result = IUnknown_GetServerProcessId(v6, dwProcessId);
  if ( result >= 0 )
  {
    v4 = (IUnknown_vtbl *)OpenProcess(0x100440u, 0, dwProcessIda);
    a1->__vftable = v4;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v5 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v5 = result < 0;
      }
      if ( !v5 )
        return -2147467259;
    }
  }
  return result;
}
