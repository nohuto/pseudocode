/*
 * XREFs of ?put_Arguments@CShortcut@@UEAAJPEAG@Z @ 0x180552600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcut::put_Arguments(CShortcut *this, unsigned __int16 *a2)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 10) + 88LL))(
             *((_QWORD *)this + 10),
             a2);
}
