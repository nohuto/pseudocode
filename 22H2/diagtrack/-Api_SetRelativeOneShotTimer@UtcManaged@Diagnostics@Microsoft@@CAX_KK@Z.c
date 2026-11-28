/*
 * XREFs of ?Api_SetRelativeOneShotTimer@UtcManaged@Diagnostics@Microsoft@@CAX_KK@Z @ 0x1801DFBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcManaged::Api_SetRelativeOneShotTimer(__int64 a1)
{
  _TP_TIMER *v1; // r10
  DWORD v2; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_TP_TIMER **)(xmmword_180392E20 + 144);
  if ( a1 )
  {
    p_pftDueTime = &pftDueTime;
    pftDueTime = (_FILETIME)-a1;
    v2 = 1800000;
  }
  else
  {
    v2 = 0;
    p_pftDueTime = 0LL;
  }
  SetThreadpoolTimer(v1, p_pftDueTime, 0, v2);
}
