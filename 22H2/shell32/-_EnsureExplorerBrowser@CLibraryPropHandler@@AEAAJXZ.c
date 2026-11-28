/*
 * XREFs of ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x18051A220
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051BC70 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLibraryPropHandler::_EnsureExplorerBrowser(CLibraryPropHandler *this)
{
  HRESULT result; // eax
  _QWORD *v2; // rbx
  HWND DlgItem; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v2 = (_QWORD *)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
    result = SHCoCreateInstance(
               0LL,
               &CLSID_ExplorerBrowser,
               0LL,
               &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (void **)this + 42);
    if ( result >= 0 )
    {
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2)(
             *v2,
             &GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f,
             &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, 4LL, 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      DlgItem = GetDlgItem(*((HWND *)this + 53), 34657);
      GetWindowRect(DlgItem, &Rect);
      MapWindowPoints(0LL, *((HWND *)this + 53), (LPPOINT)&Rect, 2u);
      v5 = *v2;
      v6 = *((_QWORD *)this + 53);
      v8[0] = 4;
      v8[1] = 298844224;
      return (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _DWORD *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v6,
               &Rect,
               v8);
    }
  }
  return result;
}
