/*
 * XREFs of sub_18045DB8C @ 0x18045DB8C
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803A96D8 (SHELL32_SHEncryptFile_0.c)
 *     sub_18045DC3C @ 0x18045DC3C (sub_18045DC3C.c)
 *     sub_180468868 @ 0x180468868 (sub_180468868.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18045DB8C(__int64 a1, int *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v6 = 1;
  v7 = 1;
  if ( !(unsigned int)EfsClientGetKeyInfo(*(_QWORD *)a1, 1024LL, &v11) )
  {
    v8 = *(int **)(v11 + 8);
    v7 = v8[1];
    v6 = *v8;
    sub_18011498C(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v9 = v11;
  *a2 = v7;
  *a3 = v6;
  if ( v9 )
    EfsClientFreeKeyInfo(v9);
  return 0LL;
}
