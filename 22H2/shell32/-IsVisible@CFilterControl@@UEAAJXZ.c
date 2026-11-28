/*
 * XREFs of ?IsVisible@CFilterControl@@UEAAJXZ @ 0x180223570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::IsVisible(CFilterControl *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
  else
    return 1LL;
}
