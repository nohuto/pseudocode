/*
 * XREFs of _DPA_CreateEx@8 @ 0x10123E03
 * Callers:
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 *     _DPA_Clone@8 @ 0x103D7874 (_DPA_Clone@8.c)
 *     ??0BUCKET@@QAE@XZ @ 0x103EBD70 (--0BUCKET@@QAE@XZ.c)
 *     ?Clone@BUCKET@@QBEPAU1@XZ @ 0x103EBDA9 (-Clone@BUCKET@@QBEPAU1@XZ.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  void *v2; // edx
  int v3; // ecx
  HANDLE ProcessHeap; // esi
  int v5; // ebx
  int v6; // edi
  HDPA result; // eax
  SIZE_T v8; // [esp-4h] [ebp-10h]

  ProcessHeap = v2;
  v5 = v3;
  if ( !v2 )
    ProcessHeap = GetProcessHeap();
  LODWORD(v8) = 20;
  v6 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !result )
    return 0;
  if ( v5 >= 8 )
    v6 = v5;
  *((_DWORD *)result + 4) = v6;
  *((_DWORD *)result + 2) = ProcessHeap;
  return result;
}
