/*
 * XREFs of ?get_Size@CUpdateFilesResultArray@@UAGJPAI@Z @ 0x1032D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CUpdateFilesResultArray::get_Size(CUpdateFilesResultArray *this, unsigned int *a2)
{
  int v2; // ecx
  int v3; // edx

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             a2);
  return v2;
}
