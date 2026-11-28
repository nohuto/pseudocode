/*
 * XREFs of ?CanFormatUdf@CFormatEngine@@QAEHXZ @ 0x69A68095
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFormatEngine::CanFormatUdf(CFormatEngine *this)
{
  int v1; // esi
  CFormatEngine *v2; // eax
  unsigned int v3; // edi
  int v4; // ebx

  v1 = 0;
  v2 = this;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)v2 + 200) )
      break;
    if ( !StrCmpICW((LPCWSTR)(v4 + *((_DWORD *)v2 + 199) + 136), L"UDF") )
      v1 = 1;
    v2 = this;
    ++v3;
    v4 += 204;
  }
  while ( !v1 );
  return v1;
}
