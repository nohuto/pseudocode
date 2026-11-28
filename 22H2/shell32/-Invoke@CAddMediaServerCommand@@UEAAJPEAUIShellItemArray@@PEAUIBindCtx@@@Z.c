/*
 * XREFs of ?Invoke@CAddMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180280020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAddMediaServerCommand::Invoke(
        CAddMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_7775dec3_6a3e_4c57_bac2_4f1774e54b1b,
         0LL,
         1u,
         &GUID_e2b71183_b72f_496a_8f5a_f1ac0d331471,
         &ppv);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, wchar_t **, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           0LL,
           0LL,
           1LL,
           &off_1805F6EA0,
           0,
           0LL);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v3;
}
