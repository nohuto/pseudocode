/*
 * XREFs of ?SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z @ 0x69919014
 * Callers:
 *     ?CUADBLog_Create@@YGPAVCUADBLog@@XZ @ 0x69918F30 (-CUADBLog_Create@@YGPAVCUADBLog@@XZ.c)
 *     ??1CUADBLog@@MAE@XZ @ 0x69C96FA6 (--1CUADBLog@@MAE@XZ.c)
 *     ?Initialize@CUADBLog@@UAEJPAUHKEY__@@K@Z @ 0x69C97470 (-Initialize@CUADBLog@@UAEJPAUHKEY__@@K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CUADBLog::SetRoot(CUADBLog *this, HKEY hKey, unsigned int a3)
{
  unsigned int v4; // esi
  HKEY *v5; // ebx
  LSTATUS v6; // eax
  bool v7; // sf

  v4 = 0;
  v5 = (HKEY *)((char *)this + 1152);
  if ( *((_DWORD *)this + 288) )
  {
    RegCloseKey(*v5);
    *((_DWORD *)this + 289) = 0;
    *v5 = 0;
  }
  if ( hKey )
  {
    *((_DWORD *)this + 289) = a3;
    v6 = RegOpenKeyExW(hKey, 0, 0, a3 != 0 ? 131103 : 131097, v5);
    v4 = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v4 = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      *((_DWORD *)this + 290) = 1;
  }
  return v4;
}
