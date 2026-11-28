/*
 * XREFs of sub_18006B140 @ 0x18006B140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006B140(__int64 a1, __int64 a2, int a3)
{
  int v6; // edx
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]

  if ( !EtwEventEnabled(RegHandle, &stru_18061C258) || (int)SHCORE_142(a2, &v10) < 0 )
    return 0LL;
  v6 = -1;
  v7 = -1;
  v8 = v10 - 0x4099C24D323CA680LL;
  if ( v10 == 0x4099C24D323CA680LL )
    v8 = v11 + 0x61DB282D92BBB247LL;
  if ( !v8 )
  {
    v6 = a3;
    goto LABEL_12;
  }
  v9 = v10 - 0x4DC37B94031E4825LL;
  if ( v10 == 0x4DC37B94031E4825LL )
    v9 = v11 + 0x2A72B34BB916CE4FLL;
  if ( !v9 )
  {
    v7 = a3;
LABEL_12:
    if ( v6 != v7 )
    {
      v12 = 0LL;
      DWORD2(v12) = v6;
      v13 = 0LL;
      DWORD2(v13) = v7;
      LODWORD(v12) = 1;
      LODWORD(v13) = 1;
      ((void (__fastcall *)(_QWORD, __int64, __int64, __int128 *, _DWORD, __int64))WinSqmAddToStream)(
        0LL,
        3484LL,
        2LL,
        &v12,
        v10,
        v11);
    }
  }
  return 0LL;
}
