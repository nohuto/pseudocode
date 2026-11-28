/*
 * XREFs of sub_1803BFAE0 @ 0x1803BFAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803BFAE0(LPVOID a1)
{
  HRESULT v1; // ebx
  __int64 v2; // rcx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, _QWORD); // rdi
  __int64 v5; // rax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = CoInitializeEx(0LL, 4u);
  if ( v1 >= 0 )
  {
    ppv = 0LL;
    v1 = CoCreateInstance(&stru_18061BF30, 0LL, 0x4004u, &stru_18061BF40, &ppv);
    if ( v1 >= 0 )
    {
      v3 = ppv;
      v4 = *(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v1 = v4(v3, *(unsigned int *)(v5 + 256));
    }
    sub_1800056F0((__int64 *)&ppv);
    CoUninitialize();
  }
  return (unsigned int)v1;
}
