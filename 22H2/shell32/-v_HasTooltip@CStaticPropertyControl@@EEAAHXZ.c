/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x18033B740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18033B670 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x180429810 (-v_HasTooltip@CPropertyControlBase@@MEAAHXZ.c)
 */

__int64 __fastcall CStaticPropertyControl::v_HasTooltip(HWND *this)
{
  unsigned int v1; // ebx
  HWND v3; // rdx
  HDC DC; // rax
  HDC v5; // rsi
  HWND v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  struct tagRECT v10; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( this[42] && (v3 = this[14]) != 0LL )
  {
    v10 = 0LL;
    CStaticPropertyControl::v_GetDrawClientRect((CStaticPropertyControl *)this, v3, 0LL, &v10);
    DC = GetDC(this[14]);
    v5 = DC;
    if ( DC )
    {
      v6 = this[42];
      v9[0] = v10.right - v10.left;
      v9[1] = v10.bottom - v10.top;
      (*(void (__fastcall **)(HWND, HDC, _DWORD *, unsigned int *))(*(_QWORD *)v6 + 160LL))(v6, DC, v9, &v8);
      ReleaseDC(this[14], v5);
      return v8;
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  }
  return v1;
}
