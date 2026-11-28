/*
 * XREFs of sub_1801DE2B8 @ 0x1801DE2B8
 * Callers:
 *     sub_1801DFFE0 @ 0x1801DFFE0 (sub_1801DFFE0.c)
 * Callees:
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800CA8D0 @ 0x1800CA8D0 (sub_1800CA8D0.c)
 *     sub_1801207AC @ 0x1801207AC (sub_1801207AC.c)
 */

bool __fastcall sub_1801DE2B8(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, _DWORD *a5)
{
  unsigned int v5; // ebp
  volatile __int32 *v7; // rdi
  unsigned int v8; // r14d
  int v11; // ebx
  bool v12; // si
  char v13; // dl
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v7 = (volatile __int32 *)&unk_180702C80;
  v8 = a2;
  if ( a4 )
    v7 = (volatile __int32 *)&unk_180702D10;
  if ( (*v7 & 3) == 2 )
    return 0;
  if ( (*v7 & 2) != 0 )
    return (unsigned int)sub_1801207AC(a1, a2, a3, a4, 0LL, a5) != 0;
  v11 = dword_1807029F4;
  v14 = 1;
  if ( !dword_1807029F4 )
    v11 = sub_1800CA8D0((__int64)&byte_1807029D8);
  v12 = (unsigned int)sub_1801207AC(a1, v8, v5, a4, &v14, a5) != 0;
  v13 = _InterlockedExchange(v7, (v14 != 0) + 6);
  if ( !v14 && (v13 & 4) == 0 )
    sub_1800CA71C((__int64)&byte_1807029D8, v7, 0, v11);
  return v12;
}
