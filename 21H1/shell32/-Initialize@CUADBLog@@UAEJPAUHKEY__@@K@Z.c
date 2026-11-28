/*
 * XREFs of ?Initialize@CUADBLog@@UAEJPAUHKEY__@@K@Z @ 0x69C97470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z @ 0x69919014 (-SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z.c)
 */

int __thiscall CUADBLog::Initialize(CUADBLog *this, HKEY hKey, unsigned int a3)
{
  signed int v4; // edx
  _WORD *v5; // ecx
  int v6; // edx
  __int16 v7; // ax
  int v8; // eax

  v4 = CUADBLog::SetRoot(this, hKey, a3);
  if ( v4 >= 0 )
  {
    v5 = (_WORD *)((char *)this + 64);
    v6 = 260;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v7 = *(_WORD *)((char *)v5 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)this + 64));
      if ( !v7 )
        break;
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    v8 = v6;
    if ( !v6 )
      --v5;
    *v5 = 0;
    v4 = v6 != 0 ? 0 : -2147024774;
    if ( v8 )
      *((_DWORD *)this + 148) = 1;
  }
  return v4;
}
