/*
 * XREFs of ??R?$function@$$A6GJK@Z@wistd@@QBEJK@Z @ 0x101E95E7
 * Callers:
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<long __stdcall (unsigned long)>::operator()(_DWORD *this, char a2)
{
  int v2; // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, char *))(*(_DWORD *)v2 + 16))(v2, &a2);
}
