/*
 * XREFs of SHELL32_723 @ 0x18005C640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C6E0 @ 0x18005C6E0 (sub_18005C6E0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_723(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  _BYTE v8[48]; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  v3 = sub_18005C6E0();
  v4 = sub_180093F10(v8, 23LL, L"SessionInfo\\%d", v3);
  if ( v4 >= 0 )
  {
    LODWORD(v5) = PathIsRootW_0((LPCWSTR)1);
    *a2 = v5;
    if ( !v5 )
      return (unsigned int)sub_1800B4744(v6);
  }
  return (unsigned int)v4;
}
