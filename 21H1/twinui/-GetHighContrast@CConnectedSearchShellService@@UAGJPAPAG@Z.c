/*
 * XREFs of ?GetHighContrast@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8240
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetHighContrast(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int v2; // ecx
  int result; // eax
  bool v4; // sf
  int v5; // ecx
  int pvParam; // [esp+4h] [ebp-Ch] BYREF
  char v7; // [esp+8h] [ebp-8h]

  *a2 = 0;
  pvParam = 12;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
  {
    if ( (v7 & 1) != 0 )
    {
      if ( GetSysColor(5) == 0xFFFFFF )
        return _AllocStringWorker<CTCoAllocPolicy>(L"white", 5u, v5, a2);
      else
        return _AllocStringWorker<CTCoAllocPolicy>(L"black", 5u, v5, a2);
    }
    else
    {
      return _AllocStringWorker<CTCoAllocPolicy>(L"none", 4u, v2, a2);
    }
  }
  else
  {
    result = GetLastError();
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
      return -2147467259;
  }
  return result;
}
