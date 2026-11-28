/*
 * XREFs of ?IsRunning@CBackstackApp@@UAG_NXZ @ 0x101D5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __stdcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  char v1; // bl
  int v2; // eax
  int v4; // [esp+8h] [ebp-4h] BYREF

  v1 = 1;
  v2 = *((_DWORD *)this + 3);
  v4 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2, &v4) < 0
    || !v4 )
  {
    return 0;
  }
  return v1;
}
