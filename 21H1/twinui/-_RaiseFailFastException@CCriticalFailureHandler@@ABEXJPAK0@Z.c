/*
 * XREFs of ?_RaiseFailFastException@CCriticalFailureHandler@@ABEXJPAK0@Z @ 0x103CC547
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2 (-HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@ABEXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x103CC5F6 (-_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@ABEXPAU_EXCEPTION_RECORD@@PAU_CONTE.c)
 */

void __thiscall CCriticalFailureHandler::_RaiseFailFastException(
        CCriticalFailureHandler *this,
        int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx
  size_t v5; // [esp-4h] [ebp-64h]
  _DWORD v6[4]; // [esp+8h] [ebp-58h] BYREF
  int v7; // [esp+18h] [ebp-48h]
  int v8; // [esp+1Ch] [ebp-44h]
  int v9; // [esp+20h] [ebp-40h]
  int v10; // [esp+24h] [ebp-3Ch]

  LODWORD(v5) = 80;
  memset(v6, 0, v5);
  v6[0] = dword_10439B88;
  v4 = 1;
  v6[1] = 1;
  v7 = 1;
  v8 = a2;
  if ( a3 )
  {
    v4 = 2;
    v9 = *a3;
    v7 = 2;
  }
  if ( a4 )
  {
    ++v4;
    v10 = *a4;
    v7 = v4;
  }
  if ( a2 == -2147418094 || a2 == -2147022986 )
    CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
      (CCriticalFailureHandler *)v4,
      (PEXCEPTION_RECORD)v6,
      (struct _CONTEXT *)v4,
      v4);
  else
    RaiseFailFastException((PEXCEPTION_RECORD)v6, 0, 1u);
}
