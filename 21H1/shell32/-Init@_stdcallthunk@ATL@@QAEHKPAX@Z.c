/*
 * XREFs of ?Init@_stdcallthunk@ATL@@QAEHKPAX@Z @ 0x69CC5DEC
 * Callers:
 *     _AtlThunk_InitData@12 @ 0x69CC604E (_AtlThunk_InitData@12.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::_stdcallthunk::Init(_DWORD *lpBaseAddress, unsigned int a2, void *a3)
{
  HANDLE CurrentProcess; // eax
  SIZE_T _FFFFFFFC; // [esp-4h] [ebp-4h]

  lpBaseAddress[1] = a3;
  *lpBaseAddress = 69485767;
  LODWORD(_FFFFFFFC) = 13;
  *((_BYTE *)lpBaseAddress + 8) = -23;
  *(_DWORD *)((char *)lpBaseAddress + 9) = a2 - (_DWORD)lpBaseAddress - 13;
  CurrentProcess = GetCurrentProcess();
  FlushInstructionCache(CurrentProcess, lpBaseAddress, _FFFFFFFC);
  return 1;
}
