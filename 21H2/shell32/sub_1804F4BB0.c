/*
 * XREFs of sub_1804F4BB0 @ 0x1804F4BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1804F4BB0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  unsigned int v7; // ebx
  BOOL v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  v5 = a1 - 176;
  if ( !a1 )
    v5 = 96LL;
  if ( *(_QWORD *)v5 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v5)(*(_QWORD *)v5, &unk_180626BB8, &v10);
    v4 = v10;
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        v7 = GetKeyState(16) < 0;
        if ( GetKeyState(17) < 0 )
          v7 += 2;
        if ( GetKeyState(18) < 0 )
          v7 += 4;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, a2, v7);
        v4 = v10;
      }
      else
      {
        v6 = 1;
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  v8 = v6 != 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
