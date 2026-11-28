/*
 * XREFs of SHELL32_EncryptDirectory_0 @ 0x1803A9134
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x1802CC050 (SHELL32_EncryptDirectory.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_1803A906C @ 0x1803A906C (sub_1803A906C.c)
 *     sub_1804A1444 @ 0x1804A1444 (sub_1804A1444.c)
 */

__int64 __fastcall SHELL32_EncryptDirectory_0(__int64 a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rbx
  _DWORD *v6; // [rsp+38h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)sub_1803A906C(&v6) >= 0 )
  {
    v2 = v6;
    if ( (int)sub_1802D513C((__int64)v6, &lpMem) >= 0 )
    {
      v4 = lpMem;
      *((_QWORD *)lpMem + 82) = 1LL;
      v2[324] = 1;
      v2[325] = 1;
      v2[338] = 1;
      sub_1804A1444(v3, a1);
      sub_180013C5C(v4);
    }
    sub_180013A48((__int64)v2);
  }
  return 0LL;
}
