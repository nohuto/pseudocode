/*
 * XREFs of sub_1800461E8 @ 0x1800461E8
 * Callers:
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 * Callees:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 *     sub_1800607E4 @ 0x1800607E4 (sub_1800607E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800461E8(__int64 a1, __int64 a2)
{
  int v4; // r14d
  int v5; // r15d
  char v6; // r12
  char v7; // bp
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // edi
  int v11; // edi
  int v13; // eax
  int v14[18]; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  bool v16; // [rsp+90h] [rbp+18h] BYREF
  int v17; // [rsp+98h] [rbp+20h]

  v17 = 4;
LABEL_2:
  v4 = 0;
LABEL_3:
  *(_DWORD *)(a2 + 20) = v4;
  v5 = 0;
  *(_BYTE *)(a2 + 57) = 1;
  while ( 1 )
  {
    v14[0] = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
    {
      do
      {
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8);
        if ( v9 != *(_QWORD *)(a2 + 8) && !*(_BYTE *)(v9 + 108) )
        {
          sub_1800607E4(&unk_180707820, 0LL, 0LL);
          v13 = sub_18000D1F0(a2, v9, 0, v14, &v16);
          v10 = v13;
          if ( v13 < 0 )
          {
            sub_1800D1940(
              retaddr,
              418LL,
              "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (unsigned int)v13);
            goto LABEL_9;
          }
          v7 |= v16;
        }
        ++v8;
      }
      while ( v8 < *(_QWORD *)(a1 + 72) );
      if ( v7 )
      {
        if ( !*(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 16) == 3 )
          *(_DWORD *)(a2 + 16) = 4;
        if ( *(_BYTE *)(a2 + 57) && *(_DWORD *)(a2 + 16) == 3 )
          *(_DWORD *)(a2 + 16) = 4;
      }
    }
    v6 = v7;
    v10 = 0;
LABEL_9:
    if ( v10 < 0 )
      break;
    v11 = v17;
    if ( v6 && *(_DWORD *)(a2 + 16) == v17 )
      return 0LL;
    ++v5;
    *(_BYTE *)(a2 + 57) = 0;
    if ( v5 >= 2 )
    {
      sub_1800607E4(&unk_180707820, 0LL, 0LL);
      if ( ++v4 <= 4 )
        goto LABEL_3;
      v17 = v11 - 1;
      if ( v11 - 1 < 0 )
      {
        *(_DWORD *)(a2 + 16) = 0;
        return 0LL;
      }
      goto LABEL_2;
    }
  }
  sub_1800D1940(retaddr, 228LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v10);
  return (unsigned int)v10;
}
