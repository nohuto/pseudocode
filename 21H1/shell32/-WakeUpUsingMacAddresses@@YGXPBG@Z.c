/*
 * XREFs of ?WakeUpUsingMacAddresses@@YGXPBG@Z @ 0x69B8DC37
 * Callers:
 *     ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04 (-WakeHomeGroupComputer@@YGJPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?WakeUpComputerUsingMAC@@YGXPBG@Z @ 0x69B8DAD5 (-WakeUpComputerUsingMAC@@YGXPBG@Z.c)
 */

void __thiscall WakeUpUsingMacAddresses(const WCHAR *this)
{
  int v1; // ebx
  char *v2; // esi
  _WORD *v3; // ecx
  __int16 v4; // dx
  char *v5; // edi
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v1 = 0;
  if ( _AllocStringWorker<CTCoAllocPolicy>(this, wcslen(this), (int)this, (char **)&pv) >= 0 )
  {
    v2 = (char *)pv;
    v3 = pv;
    if ( *(_WORD *)pv )
    {
      v4 = *(_WORD *)pv;
      v5 = (char *)pv;
      do
      {
        if ( v4 == 59 )
        {
          *(_WORD *)v5 = 0;
          WakeUpComputerUsingMAC(v3);
          v3 = v5 + 2;
        }
        pv = 0;
        ++v1;
        v5 = &v2[2 * v1];
        v4 = *(_WORD *)v5;
      }
      while ( *(_WORD *)v5 );
    }
    CoTaskMemFree(v2);
  }
}
