/*
 * XREFs of _lambda_e1b72aabac13c831478022d380942c13_::operator() @ 0x6998762C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___ @ 0x699871BA (CSRWLockResourceGuardBase--ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___.c)
 * Callees:
 *     <none>
 */

int __fastcall lambda_e1b72aabac13c831478022d380942c13_::operator()(LPCWSTR **a1)
{
  LPCWSTR *v1; // esi
  int result; // eax
  int v3; // edi
  int i; // ebx
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // edi
  const WCHAR *v8; // esi
  LPCWSTR **v9; // [esp+8h] [ebp-4h]

  v1 = *a1;
  result = -2147467259;
  v3 = 0;
  v9 = a1;
  if ( (*a1)[12] )
  {
    for ( i = 0; ; i += 268 )
    {
      v5 = StrCmpICW(&v1[13][i + 8], *a1[1]);
      a1 = v9;
      v1 = *v9;
      if ( !v5 )
        break;
      if ( ++v3 >= (unsigned int)v1[12] )
        return -2147467259;
    }
    v6 = 268 * v3;
    v7 = *v9[2];
    v8 = &v1[13][v6];
    result = 0;
    *v7 = *(_DWORD *)v8;
    v8 += 2;
    *++v7 = *(_DWORD *)v8;
    v8 += 2;
    *++v7 = *(_DWORD *)v8;
    v7[1] = *((_DWORD *)v8 + 1);
  }
  return result;
}
