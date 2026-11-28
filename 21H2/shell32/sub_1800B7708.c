/*
 * XREFs of sub_1800B7708 @ 0x1800B7708
 * Callers:
 *     sub_1800B7608 @ 0x1800B7608 (sub_1800B7608.c)
 * Callees:
 *     sub_1800B555C @ 0x1800B555C (sub_1800B555C.c)
 *     sub_1800B7874 @ 0x1800B7874 (sub_1800B7874.c)
 *     sub_1800B9068 @ 0x1800B9068 (sub_1800B9068.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805107DC @ 0x1805107DC (sub_1805107DC.c)
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 */

__int64 __fastcall sub_1800B7708(unsigned int a1, __int64 a2, signed __int64 *a3)
{
  __int64 v3; // r14
  signed __int64 v4; // rbx
  unsigned int v7; // r15d
  signed __int64 v8; // rax
  signed __int64 v9; // rdi
  int v10; // esi
  HKEY v11; // r12
  int v12; // ebp
  int v13; // eax
  signed __int64 v14; // rax
  int v16[4]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  v7 = -2147467259;
  if ( qword_180703340[a1] )
    goto LABEL_17;
  LODWORD(v8) = sub_1800B555C();
  v9 = v8;
  if ( !v8 )
    goto LABEL_17;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a2, pszSubKey, 39LL) >= 0 )
  {
    v10 = sub_1800B7874(v9, L"UserAssist");
    if ( v10 >= 0 )
    {
      v11 = *(HKEY *)(v9 + 1208);
      v12 = sub_1800B9068(v11, pszSubKey);
      if ( v12 == -2147467258 )
      {
        v12 = 1;
        if ( !SHDeleteKeyW(v11, pszSubKey) )
          goto LABEL_8;
        v12 = -2147467259;
      }
      if ( v12 < 0 )
        v10 = v12;
LABEL_8:
      if ( v10 >= 0 )
      {
        v13 = sub_1800B7874(v9, pszSubKey);
        if ( v13 >= 0 )
        {
          if ( v12 == 1 )
          {
            v16[0] = 5;
            v13 = sub_180510D78(v9, L"Version", 4LL, v16, 4);
          }
          if ( v13 >= 0 && (int)sub_1800B7874(v9, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  sub_1805107DC(v9);
  v9 = 0LL;
LABEL_14:
  if ( v9 && _InterlockedCompareExchange64(&qword_180703340[v3], v9, 0LL) )
    sub_1805107DC(v9);
LABEL_17:
  v14 = qword_180703340[v3];
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 1200));
    v7 = 0;
    v4 = qword_180703340[v3];
  }
  *a3 = v4;
  return v7;
}
