/*
 * XREFs of ?FilterByCondition@CDefView@@UAGJPAUIFilterCondition@@@Z @ 0x698F72F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  int v2; // ebx
  HWND v4; // [esp-10h] [ebp-28h]
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-18h]
  int v6; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( a2
    || ((*(void (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 141) + 12))(
          *(_DWORD *)(**((_DWORD **)this + 141) + 12),
          *((_DWORD *)this + 141),
          4,
          &v6),
        v6) )
  {
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IFilterCondition *))(**((_DWORD **)this + 141) + 44))(
           *(_DWORD *)(**((_DWORD **)this + 141) + 44),
           *((_DWORD *)this + 141),
           a2);
    if ( v2 >= 0 && !*((_DWORD *)this + 129) )
    {
      *((_DWORD *)this + 124) |= 6u;
      v4 = (HWND)*((_DWORD *)this + 84);
      *((_DWORD *)this + 120) = 1;
      SetTimer(v4, 0x3200000005uLL, 0, v5);
    }
  }
  return v2;
}
