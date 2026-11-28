/*
 * XREFs of sub_18027C130 @ 0x18027C130
 * Callers:
 *     SHAppBarMessage @ 0x18027C960 (SHAppBarMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027C130(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rbx

  v7 = SHCORE_184(a1, a4);
  v8 = 0;
  v9 = v7;
  if ( v7 )
  {
    *(_OWORD *)a2 = *(_OWORD *)v7;
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v7 + 16);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v7 + 32);
    SHCORE_186(v7);
  }
  SHCORE_187(a1, a4);
  LOBYTE(v8) = v9 != 0;
  return v8;
}
