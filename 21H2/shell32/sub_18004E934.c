/*
 * XREFs of sub_18004E934 @ 0x18004E934
 * Callers:
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 *     sub_180554960 @ 0x180554960 (sub_180554960.c)
 *     sub_180554E50 @ 0x180554E50 (sub_180554E50.c)
 *     sub_180555930 @ 0x180555930 (sub_180555930.c)
 *     sub_180555EA0 @ 0x180555EA0 (sub_180555EA0.c)
 *     sub_180556CB0 @ 0x180556CB0 (sub_180556CB0.c)
 *     sub_180557070 @ 0x180557070 (sub_180557070.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004E934(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rcx
  __int128 *v3; // rax
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 92);
  v6 = 0LL;
  v5 = 0LL;
  if ( v1 != -1 )
  {
    DWORD2(v5) = v1;
    LOWORD(v5) = 3;
  }
  v2 = *(_QWORD *)(a1 + 8);
  v3 = &v5;
  if ( v1 == -1 )
    v3 = 0LL;
  return IUnknown_Exec(v2, &qword_180625A10, 0LL, 0LL, v3, 0LL);
}
