/*
 * XREFs of sub_180085E80 @ 0x180085E80
 * Callers:
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180085F70 @ 0x180085F70 (sub_180085F70.c)
 *     sub_180085FEC @ 0x180085FEC (sub_180085FEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180085E80(__int64 a1, _QWORD *a2, int *a3, char a4, char a5)
{
  int v5; // ebx
  int v6; // edi
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // r9d
  int v16; // ebx
  _DWORD *v17; // rcx
  int v18; // [rsp+30h] [rbp-C8h] BYREF
  char v19[32]; // [rsp+38h] [rbp-C0h] BYREF
  int *v20; // [rsp+58h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+64h] [rbp-94h]
  char v23[80]; // [rsp+70h] [rbp-88h] BYREF

  v5 = *a3;
  v6 = 0;
  if ( *a3 > 0 )
  {
    while ( 1 )
    {
      v11 = *a2 ? *(unsigned int *)*a2 : 0LL;
      if ( (int)v11 >= 11 )
        break;
      v12 = sub_180040E20((__int64)a3, v6);
      api_ms_win_shlwapi_ie_l1_1_0_24(v12, v23, 39LL);
      if ( !a1 || (int)sub_180085F70(a1, v12) < 0 )
      {
        LOBYTE(v14) = a5;
        LOBYTE(v13) = a4;
        sub_180085FEC((_DWORD)a2, (_DWORD)a3, v13, v14, v6, v12);
      }
      v5 = *a3;
      if ( ++v6 >= *a3 )
        return 0LL;
    }
    v16 = v5 - v6;
    v17 = (_DWORD *)sub_18007F878(v11, (void (*)(void))sub_180110E80)[1];
    if ( *v17 > 5u )
    {
      v22 = 0;
      v20 = &v18;
      v18 = v16;
      v21 = 4;
      sub_180082D9C((__int64)v17, (unsigned __int8 *)dword_18063F6BC, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return 0LL;
}
