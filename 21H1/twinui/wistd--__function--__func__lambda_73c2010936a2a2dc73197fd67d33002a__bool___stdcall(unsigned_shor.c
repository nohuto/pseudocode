/*
 * XREFs of wistd::__function::__func__lambda_73c2010936a2a2dc73197fd67d33002a__bool___stdcall(unsigned_short_const__)_::operator() @ 0x1014A820
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall wistd::__function::__func__lambda_73c2010936a2a2dc73197fd67d33002a__bool___stdcall_unsigned_short_const____::operator()(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // eax
  char v4; // [esp+7h] [ebp-1h] BYREF

  v2 = this[2];
  v4 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, char *))(**(_DWORD **)(v2 + 140) + 116))(
    *(_DWORD *)(**(_DWORD **)(v2 + 140) + 116),
    *(_DWORD *)(v2 + 140),
    *a2,
    0,
    &v4);
  return v4;
}
