/*
 * XREFs of _AslEnvExpandStrings2@28 @ 0x100F204A
 * Callers:
 *     _AslRegistryGetStringExpand@16 @ 0x100F1F60 (_AslRegistryGetStringExpand@16.c)
 * Callees:
 *     _AslEnvExpandStrings@24 @ 0x100F2103 (_AslEnvExpandStrings@24.c)
 *     _AslpEnvResolveVars@28 @ 0x100F23FD (_AslpEnvResolveVars@28.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslEnvExpandStrings2(
        int a1,
        const unsigned __int16 *a2,
        _WORD *a3,
        int a4,
        _DWORD *a5,
        __int16 a6,
        __int16 a7)
{
  const unsigned __int16 *v7; // esi
  unsigned __int16 *Heap; // edi
  _WORD *v9; // ecx
  int v11; // eax
  int v12; // esi
  int v14; // eax
  SIZE_T v15; // [esp-4h] [ebp-20h]
  int v16; // [esp+10h] [ebp-Ch]
  int v17; // [esp+18h] [ebp-4h] BYREF

  v7 = a2;
  Heap = 0;
  v17 = 0;
  v9 = a2 + 1;
  while ( *a2++ )
    ;
  v16 = a2 - v9 + 1;
  if ( a3 )
    *a3 = 0;
  if ( a5 )
    *a5 = 0;
  if ( AslpEnvResolveVars(0, 0, a6, a7, &v17) != -1073741789 )
  {
    v12 = -1073741595;
    AslLogCallPrintf(1, "AslEnvExpandStrings2", 775, "AslpEnvResolveVars failed to fail properly for null buffer");
    return v12;
  }
  if ( v16 == v17 )
    goto LABEL_9;
  LODWORD(v15) = 2 * v17;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v15);
  if ( !Heap )
  {
    v12 = -1073741801;
    AslLogCallPrintf(1, "AslEnvExpandStrings2", 783, "Out of memory");
    return v12;
  }
  wcslen(v7);
  v14 = AslpEnvResolveVars(Heap, v17, a6, a7, &v17);
  v12 = v14;
  if ( v14 >= 0 )
  {
    v7 = Heap;
LABEL_9:
    v11 = AslEnvExpandStrings(wcslen(v7), a3, a4, a5);
    v12 = v11;
    if ( v11 < 0 && v11 != -1073741789 )
      AslLogCallPrintf(1, "AslEnvExpandStrings2", 810, "AslEnvExpandStrings failed [%x]", v11);
    goto LABEL_10;
  }
  AslLogCallPrintf(1, "AslEnvExpandStrings2", 795, "AslpEnvResolveVars failed [%x]", v14);
LABEL_10:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v12;
}
