/*
 * XREFs of sub_18041B100 @ 0x18041B100
 * Callers:
 *     sub_18041A180 @ 0x18041A180 (sub_18041A180.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180419474 @ 0x180419474 (sub_180419474.c)
 *     sub_18041B2C4 @ 0x18041B2C4 (sub_18041B2C4.c)
 *     sub_18041BA7C @ 0x18041BA7C (sub_18041BA7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041B100(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // ebx
  unsigned __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  result = *(unsigned int *)(a1 + 116);
  if ( !(_DWORD)result )
  {
    if ( sub_1800C41E4(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           &v8) < 0 )
    {
      *(_DWORD *)(a1 + 116) = 2;
      result = 2LL;
    }
    else
    {
      result = (unsigned int)((_DWORD)v8 != 1) + 1;
      *(_DWORD *)(a1 + 116) = result;
    }
  }
  if ( !*(_DWORD *)(a1 + 112) )
  {
    if ( (_DWORD)result == 1 || (int)sub_18041B2C4(a1) < 0 )
      goto LABEL_13;
    v8 = 0LL;
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 88LL);
    sub_18001757C(&v8);
    v5 = v4(v3, a1 + 240, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const IID *, void *, __int64))(*(_QWORD *)v8 + 40LL))(
             v8,
             &stru_180625EE0,
             &unk_18066A3C0,
             a1 + 80);
      if ( v5 < 0 )
        sub_18001757C((__int64 *)(a1 + 80));
      else
        *(_DWORD *)(a1 + 112) = 2 - ((unsigned __int8)sub_18041BA7C(a1, a1 + 240) != 0);
    }
    sub_18001757C(&v8);
    if ( v5 < 0 )
LABEL_13:
      *(_DWORD *)(a1 + 112) = 2;
    result = *(unsigned int *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 120) != (_DWORD)result )
    {
      *(_DWORD *)(a1 + 120) = result;
      v8 = a1;
      for ( i = 0LL; i < *(_QWORD *)(a1 + 200); ++i )
      {
        result = *(_QWORD *)(a1 + 192);
        v7 = *(_QWORD *)(result + 8 * i);
        if ( v7 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(result + 8 * i));
          sub_180419474(v7, (__int64)&v8);
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  return result;
}
