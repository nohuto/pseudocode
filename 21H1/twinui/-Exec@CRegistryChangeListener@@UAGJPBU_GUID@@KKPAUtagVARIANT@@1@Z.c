/*
 * XREFs of ?Exec@CRegistryChangeListener@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x103CF2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AAEJXZ @ 0x10117E86 (-_RestoreChangeCallback@CRegistryChangeListener@@AAEJXZ.c)
 *     _SetThreadpoolWait@12 @ 0x10127D35 (_SetThreadpoolWait@12.c)
 */

int __stdcall CRegistryChangeListener::Exec(
        CRegistryChangeListener *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]

  v6 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    if ( a2 && IsEqualGUID(v8, v9) && !a3 )
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait(*((PTP_WAIT *)this + 5), *((HANDLE *)this + 3), 0);
      (*((void (__thiscall **)(_DWORD, _DWORD))this + 7))(*((_DWORD *)this + 7), *((_DWORD *)this + 9));
    }
    else
    {
      return -2147221248;
    }
  }
  return v6;
}
