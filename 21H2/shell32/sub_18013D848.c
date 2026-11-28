/*
 * XREFs of sub_18013D848 @ 0x18013D848
 * Callers:
 *     sub_18013EF54 @ 0x18013EF54 (sub_18013EF54.c)
 *     sub_180144C0C @ 0x180144C0C (sub_180144C0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013EDE0 @ 0x18013EDE0 (sub_18013EDE0.c)
 *     sub_180147834 @ 0x180147834 (sub_180147834.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18013D848(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  __ExceptionPtrCreate(v5);
  v6[0] = v5;
  v6[1] = a2;
  if ( !std::_Execute_once((struct std::once_flag *)&unk_180703D88, (int (*)(void *, void *, void **))sub_18013D2D0, v6) )
  {
    if ( !__ExceptionPtrToBool(v5) )
    {
      std::_XGetLastError();
      __debugbreak();
    }
    v3 = sub_18013EDE0(v4, v5);
    sub_180147834(v3);
    __debugbreak();
  }
  __ExceptionPtrDestroy(v5);
}
