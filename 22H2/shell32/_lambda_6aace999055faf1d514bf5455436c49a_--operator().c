/*
 * XREFs of _lambda_6aace999055faf1d514bf5455436c49a_::operator() @ 0x18022C278
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___ @ 0x18022B944 (CSRWLockResourceGuardBase--ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_6aace999055faf1d514bf5455436c49a_::operator()(__int64 *a1)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  unsigned int v4; // esi
  int v5; // eax

  v1 = *a1;
  v2 = 0;
  v4 = -2147467259;
  if ( *(_DWORD *)(*a1 + 64) )
  {
    while ( 1 )
    {
      v5 = StrCmpICW((LPCWSTR)(*(_QWORD *)(v1 + 72) + 16LL + 536LL * v2), *(LPCWSTR *)a1[1]);
      v1 = *a1;
      if ( !v5 )
        break;
      if ( ++v2 >= *(_DWORD *)(v1 + 64) )
        return v4;
    }
    v4 = 0;
    *(_OWORD *)*(_QWORD *)a1[2] = *(_OWORD *)(536LL * v2 + *(_QWORD *)(v1 + 72));
  }
  return v4;
}
