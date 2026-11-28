/*
 * XREFs of sub_1804F8260 @ 0x1804F8260
 * Callers:
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1804F86D4 @ 0x1804F86D4 (sub_1804F86D4.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 */

__int64 __fastcall sub_1804F8260(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  bool v7; // si
  _BYTE *v8; // rax
  __int64 v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 1040);
  v6 = 1;
  v7 = v5 && (unsigned int)sub_180037F68(v5, 0LL);
  LOBYTE(a3) = v7;
  if ( (unsigned __int8)sub_180502BA0(a1 + 48, a2, a3, &v11) )
  {
    v8 = *(_BYTE **)(a1 + 1048);
    if ( (*v8 & 1) == 0 && (*v8 & 8) == 0 && (*v8 & 2) == 0 )
    {
      if ( v11 && v7 )
      {
        v9 = *(_QWORD *)(a1 + 1040);
        *(_BYTE *)(v9 + 56) &= 0xCFu;
        sub_1800D12AC(v9, 0LL);
      }
      else
      {
        sub_1804F86D4(a1, 0LL);
      }
      return 0;
    }
  }
  return v6;
}
