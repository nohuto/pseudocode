/*
 * XREFs of ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180066EA8
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CRecoveryTable::ConvertREtoGIL(unsigned int a1)
{
  __int16 v1; // r9
  int v2; // r8d
  int v3; // edx
  char v4; // al
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int result; // eax

  v1 = a1;
  v2 = (a1 >> 4) & 1 | 0x200;
  if ( (a1 & 0x20) == 0 )
    v2 = (a1 >> 4) & 1;
  v3 = v2 | 0x400;
  v4 = a1;
  if ( (a1 & 0x40) == 0 )
    v3 = v2;
  v5 = v3 | 0x20;
  if ( (v4 & 0x82) != 0 )
    v5 = v3;
  v6 = v5 | 0x800;
  if ( (v1 & 0x100) == 0 )
    v6 = v5;
  v7 = v6 | 0x2000;
  if ( (v1 & 0x400) == 0 )
    v7 = v6;
  result = v7 | 0x1000;
  if ( (v1 & 0x200) == 0 )
    return v7;
  return result;
}
