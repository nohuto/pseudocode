/*
 * XREFs of ??RBufferDeleter@cloud_store@wil@@QAEXPBX@Z @ 0x10299B5E
 * Callers:
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@cloud_store@wil@@@Z @ 0x10296995 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@c.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::cloud_store::BufferDeleter::operator()(int *this, int a2)
{
  int v2; // edx
  int result; // eax

  v2 = *this;
  *this = 0;
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return result;
}
