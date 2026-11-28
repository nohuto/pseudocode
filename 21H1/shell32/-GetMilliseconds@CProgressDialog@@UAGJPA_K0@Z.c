/*
 * XREFs of ?GetMilliseconds@CProgressDialog@@UAGJPA_K0@Z @ 0x69BBF600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::GetMilliseconds(CProgressDialog *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  int result; // eax

  *a3 = 0LL;
  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *))(**((_DWORD **)this + 10) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 20),
             *((_DWORD *)this + 10),
             a2);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *))(**((_DWORD **)this + 10) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 28),
             *((_DWORD *)this + 10),
             a3);
  return result;
}
