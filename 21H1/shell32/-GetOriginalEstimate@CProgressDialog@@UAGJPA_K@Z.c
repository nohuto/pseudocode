/*
 * XREFs of ?GetOriginalEstimate@CProgressDialog@@UAGJPA_K@Z @ 0x69BBFA00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::GetOriginalEstimate(CProgressDialog *this, unsigned __int64 *a2)
{
  int v2; // esi
  int v3; // edx

  v2 = -2147467259;
  *a2 = 0LL;
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             a2);
  return v2;
}
