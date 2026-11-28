/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E4E59
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E4D86 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall CallerIdentity::GetPsmKeyFromProcessToken(int a1, unsigned __int16 **a2)
{
  NTSTATUS KeyFromToken; // eax
  int result; // eax
  bool v5; // sf
  unsigned int v6; // kr00_4
  int v7; // [esp+8h] [ebp-1D8h] BYREF
  unsigned __int16 v8[232]; // [esp+Ch] [ebp-1D4h] BYREF

  v7 = 464;
  *a2 = 0;
  KeyFromToken = PsmGetKeyFromToken(a1, v8, &v7, 0);
  result = RtlNtStatusToDosError(KeyFromToken);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
    v6 = wcslen(v8);
    return _AllocStringWorker<CTLocalAllocPolicy>(v8, v6, v6, a2);
  }
  return result;
}
