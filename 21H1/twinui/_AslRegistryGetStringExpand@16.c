/*
 * XREFs of _AslRegistryGetStringExpand@16 @ 0x100F1F60
 * Callers:
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 * Callees:
 *     _AslEnvExpandStrings2@28 @ 0x100F204A (_AslEnvExpandStrings2@28.c)
 *     _AslEnvGetProcessWowInfo@20 @ 0x100F2638 (_AslEnvGetProcessWowInfo@20.c)
 *     _AslRegistryGetString@12 @ 0x100F3103 (_AslRegistryGetString@12.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslRegistryGetStringExpand(wchar_t **a1, int a2, int a3, int a4)
{
  PVOID Heap; // ebx
  int String; // eax
  wchar_t *v6; // edi
  int v7; // esi
  int ProcessWowInfo; // eax
  int v10; // esi
  int v11; // [esp-Ch] [ebp-2Ch]
  int v12; // [esp-8h] [ebp-28h]
  SIZE_T v13; // [esp-4h] [ebp-24h]
  int v14; // [esp-4h] [ebp-24h]
  SIZE_T v15; // [esp-4h] [ebp-24h]
  int v17; // [esp+10h] [ebp-10h] BYREF
  int v18; // [esp+14h] [ebp-Ch]
  int v19; // [esp+18h] [ebp-8h]
  wchar_t *Str; // [esp+1Ch] [ebp-4h] BYREF

  Heap = 0;
  LOWORD(v19) = -1;
  Str = 0;
  LOWORD(v18) = -1;
  String = AslRegistryGetString(&Str, a2, a3);
  v6 = Str;
  v7 = String;
  if ( String < 0 )
    goto LABEL_8;
  if ( !_wcschr(Str, 0x25u) )
  {
    v7 = 0;
    *a1 = v6;
    return v7;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(v11, v12, v14);
  v7 = ProcessWowInfo;
  if ( ProcessWowInfo < 0 )
  {
    AslLogCallPrintf(1, "AslRegistryGetStringExpand", 1302, "AslEnvGetProcessWowInfo failed [%x]", ProcessWowInfo);
  }
  else
  {
    LODWORD(v13) = 520;
    v17 = 260;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v13);
    if ( Heap )
    {
      v6 = Str;
      v7 = AslEnvExpandStrings2(Heap, 260, &v17, v18, v19);
      if ( v7 != -1073741789 )
        goto LABEL_6;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v10 = v17;
      LODWORD(v15) = 2 * v17;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v15);
      if ( Heap )
      {
        v6 = Str;
        v7 = AslEnvExpandStrings2(Heap, v10, &v17, v18, v19);
LABEL_6:
        if ( v7 < 0 )
        {
          AslLogCallPrintf(
            1,
            "AslRegistryGetStringExpand",
            1347,
            "AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            v6,
            v7);
        }
        else
        {
          *a1 = (wchar_t *)Heap;
          Heap = 0;
          v7 = 0;
        }
        goto LABEL_8;
      }
      AslLogCallPrintf(1, "AslRegistryGetStringExpand", 1332, "Out of memory");
    }
    else
    {
      AslLogCallPrintf(1, "AslRegistryGetStringExpand", 1314, "Out of memory");
    }
    v6 = Str;
    v7 = -1073741801;
  }
LABEL_8:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v7;
}
