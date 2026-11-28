/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18010FD20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  int v2; // edi
  HWND v6; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 115) + 24LL))(
          *((_QWORD *)this + 115),
          4LL,
          &v7),
        v7) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)this + 115) + 88LL))(
           *((_QWORD *)this + 115),
           a2);
    if ( v2 >= 0 && !*((_DWORD *)this + 216) )
    {
      *((_DWORD *)this + 210) |= 6u;
      v6 = (HWND)*((_QWORD *)this + 74);
      *((_DWORD *)this + 206) = 1;
      SetTimer(v6, 5uLL, 0x32u, 0LL);
    }
  }
  return (unsigned int)v2;
}
