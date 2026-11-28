/*
 * XREFs of sub_18000E55C @ 0x18000E55C
 * Callers:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_18010C078 @ 0x18010C078 (sub_18010C078.c)
 * Callees:
 *     sub_18000E5FC @ 0x18000E5FC (sub_18000E5FC.c)
 *     sub_18001FA5C @ 0x18001FA5C (sub_18001FA5C.c)
 *     sub_18004CDDC @ 0x18004CDDC (sub_18004CDDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18000E55C(__int64 a1)
{
  int v2; // eax
  void *v3; // rcx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  if ( !(unsigned __int8)sub_18000E5FC() )
  {
    v8 = 0LL;
    v2 = sub_18004CDDC(&v8);
    v3 = retaddr;
    if ( v2 < 0 )
    {
      v5 = 79LL;
    }
    else
    {
      v2 = ExtensionProgIdExists(*v8, a1, &v7);
      v3 = retaddr;
      if ( v2 >= 0 )
      {
LABEL_4:
        sub_18001FA5C(&v8, 0LL);
        return v7 != 0;
      }
      v5 = 81LL;
    }
    sub_180121B74(
      v3,
      v5,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v2);
    goto LABEL_4;
  }
  v6 = ExtensionProgIdExists(0LL, a1, &v7);
  if ( v6 < 0 )
    sub_180121B74(
      retaddr,
      86LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v6);
  return v7 != 0;
}
