/*
 * XREFs of ?CancelSwipe@AppBarInvoker@@UAGJXZ @ 0x10235260
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

void *__stdcall AppBarInvoker::CancelSwipe(AppBarInvoker *this)
{
  int v1; // ecx
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*((_BYTE *)this + 28) || !*((_DWORD *)this + 8) )
    return 0;
  v1 = *((_DWORD *)this + 9);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 16))(*(_DWORD *)(*(_DWORD *)v1 + 16), v1, 0);
  v2 = (void *)AppBarInvoker::FireEvent((char *)this - 12, 2, 0);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    306,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
