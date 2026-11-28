/*
 * XREFs of sub_18045DFA0 @ 0x18045DFA0
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803A96D8 (SHELL32_SHEncryptFile_0.c)
 *     sub_18045E080 @ 0x18045E080 (sub_18045E080.c)
 *     sub_180468774 @ 0x180468774 (sub_180468774.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18045E264 @ 0x18045E264 (sub_18045E264.c)
 */

__int64 __fastcall sub_18045DFA0(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int *v8; // rbx
  int v9; // eax
  void *v10; // rcx
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = *a1;
  v5 = 0;
  v13 = 0LL;
  if ( !(unsigned int)EfsClientGetKeyInfo(v4, 512LL, &v13) )
  {
    v8 = *(unsigned int **)(v13 + 8);
    v9 = sub_18045E264(*v8, v6, v7);
    *a2 = v9;
    if ( v9 )
    {
      v10 = (void *)a1[2];
      if ( v10 )
      {
        sub_18011498C(v10);
        a1[2] = 0LL;
      }
      v11 = sub_1800B8AC0(v8[2]);
      a1[2] = (__int64)v11;
      if ( v11 )
      {
        memcpy(v11, (char *)v8 + v8[1], v8[2]);
        *((_DWORD *)a1 + 2) = v8[2];
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  if ( v13 )
    EfsClientFreeKeyInfo(v13);
  return v5;
}
