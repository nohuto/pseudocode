/*
 * XREFs of ?_ShouldPostBatch@CEnumTask@@AAEHKI@Z @ 0x69C2C01B
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544 (-SHHasTimeoutElapsed@@YGHKK@Z.c)
 */

int __thiscall CEnumTask::_ShouldPostBatch(CEnumTask *this, unsigned int a2, unsigned int a3)
{
  int v3; // edi
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // ecx

  v3 = 0;
  if ( a3 )
  {
    if ( SHHasTimeoutElapsed(a2, *((_DWORD *)this + 21)) )
    {
      v5 = *((_DWORD *)this + 21);
      v6 = 2000;
      v3 = 1;
      if ( v5 < 0x7D0 )
      {
        v7 = v5 + 100;
        if ( v7 <= 0x7D0 )
          v6 = v7;
        *((_DWORD *)this + 21) = v6;
      }
    }
  }
  return v3;
}
