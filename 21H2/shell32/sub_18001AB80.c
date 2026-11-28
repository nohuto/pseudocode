/*
 * XREFs of sub_18001AB80 @ 0x18001AB80
 * Callers:
 *     sub_18001A920 @ 0x18001A920 (sub_18001A920.c)
 * Callees:
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 */

__int64 __fastcall sub_18001AB80(_QWORD *lpMem)
{
  __int64 **v2; // rax
  int v3; // eax
  int v4; // r9d
  int v5; // r10d
  _DWORD *v6; // rax
  __int64 **v8; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v9; // [rsp+28h] [rbp-10h]

  v2 = (__int64 **)(lpMem[2] + 72LL);
  v9 = 0LL;
  v8 = v2;
  while ( 1 )
  {
    LOBYTE(v3) = sub_180011A70(&v8);
    if ( !v3 )
      break;
    v6 = v9;
    if ( v9 )
      v6 = v9 + 2;
    if ( v6[20] == v5 && v6[22] == v4 )
    {
      --v6[25];
      break;
    }
  }
  SHCORE_187(*lpMem, *((unsigned int *)lpMem + 2));
  return sub_18011498C(lpMem);
}
