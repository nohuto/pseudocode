/*
 * XREFs of ?MouseDwelled@CEdgeInvoker@@UAGJUtagPOINT@@PAW4EDGEUI_INPUTNOTIFICATION@@@Z @ 0x103D39D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::MouseDwelled(CEdgeInvoker *this, struct tagPOINT a2, enum EDGEUI_INPUTNOTIFICATION *a3)
{
  int v3; // esi

  v3 = *((_DWORD *)this - 4);
  *((_BYTE *)this + 29) = 0;
  if ( (*(int (__thiscall **)(char *, int, LONG, LONG, int))(v3 + 28))((char *)this - 16, 1, a2.x, a2.y, 1) >= 0
    && *((_BYTE *)this + 28) )
  {
    *(_DWORD *)a3 = 1;
  }
  return 0;
}
