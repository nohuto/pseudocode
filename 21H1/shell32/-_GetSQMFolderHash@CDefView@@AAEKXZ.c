/*
 * XREFs of ?_GetSQMFolderHash@CDefView@@AAEKXZ @ 0x69A4D0C0
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC (-_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __CalculateHashKey@8 @ 0x698B81B0 (__CalculateHashKey@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetSQMFolderHash(CDefView *this)
{
  int v1; // edi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, LPVOID *))(**((_DWORD **)this + 103) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 103) + 20),
         *((_DWORD *)this + 103),
         -2147319808,
         &pv) >= 0 )
  {
    v1 = _CalculateHashKey((unsigned __int16 *)pv, 0);
    CoTaskMemFree(pv);
  }
  return v1;
}
