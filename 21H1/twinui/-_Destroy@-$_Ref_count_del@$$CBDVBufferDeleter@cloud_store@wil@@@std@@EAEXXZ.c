/*
 * XREFs of ?_Destroy@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@EAEXXZ @ 0x1029D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Destroy(_DWORD *this)
{
  int v1; // edx
  int result; // eax

  v1 = this[4];
  this[4] = 0;
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return result;
}
