/*
 * XREFs of sub_180471880 @ 0x180471880
 * Callers:
 *     sub_180471870 @ 0x180471870 (sub_180471870.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053830C @ 0x18053830C (sub_18053830C.c)
 */

__int64 __fastcall sub_180471880(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  HWND Focus; // rax
  HWND v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  Focus = GetFocus();
  if ( !(unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 1824), Focus) && !(unsigned int)sub_18053830C(a2) )
  {
    v6 = *(HWND *)(a1 + 1832);
    lParam[0] = (LPARAM)&unk_18066D4A0;
    lParam[1] = (LPARAM)&v8;
    if ( (int)SendMessageW(v6, 0x400u, 0x10uLL, (LPARAM)lParam) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v4;
}
