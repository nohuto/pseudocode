/*
 * XREFs of ?InitTimerTickInterval@CUserEventTimer@@UEAAJI@Z @ 0x1803CC8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserEventTimer::InitTimerTickInterval(CUserEventTimer *this, int a2)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( (int)v2 > 0 )
    return 2147500037LL;
  if ( !a2 )
    a2 = 5000;
  result = 0LL;
  *((_DWORD *)this + 11) = a2;
  return result;
}
