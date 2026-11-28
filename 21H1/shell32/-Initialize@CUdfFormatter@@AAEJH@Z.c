/*
 * XREFs of ?Initialize@CUdfFormatter@@AAEJH@Z @ 0x69BFE60A
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AAEJXZ @ 0x69BFEB7F (-_OpenMutexForDrive@CUdfFormatter@@AAEJXZ.c)
 */

int __thiscall CUdfFormatter::Initialize(CUdfFormatter *this, unsigned int a2)
{
  int v3; // edi
  LPARAM v5; // [esp-4h] [ebp-Ch]

  if ( a2 > 0x19 )
    return -2147024809;
  *(_DWORD *)this = a2;
  v3 = CUdfFormatter::_OpenMutexForDrive(this);
  if ( v3 < 0 )
  {
    if ( *(&CUdfFormatter::s_rghwndCurrentWindowForDrives + *(_DWORD *)this) )
    {
      SetForegroundWindow(*(&CUdfFormatter::s_rghwndCurrentWindowForDrives + *(_DWORD *)this));
    }
    else
    {
      LODWORD(v5) = this;
      EnumWindows(CUdfFormatter::s_EnumWindowsBringToForeground, v5);
    }
  }
  else
  {
    v3 = CUdfFormatter::_InitializeInternal(this, 0);
  }
  if ( v3 < 0 )
    *(_DWORD *)this = -1;
  return v3;
}
