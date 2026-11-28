/*
 * XREFs of ?GetUserConnectType@CAuthenticationManager@@QAEJXZ @ 0x102019DD
 * Callers:
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QAEJPAVCConnectedSearchTransport@@K@Z @ 0x10202408 (-RuntimeClassInitialize@CAuthenticationManager@@QAEJPAVCConnectedSearchTransport@@K@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAuthenticationManager::GetUserConnectType(CAuthenticationManager *this)
{
  int v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  v6 = 0;
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3, &v6);
    v2 = v6;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
        *((_DWORD *)this + 9) = 1;
    }
    else
    {
      *((_DWORD *)this + 9) = 0;
    }
  }
  return v4;
}
